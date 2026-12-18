// Empties an object's three FDataField members (see f_00510aa0.cpp for the field), last first:
// each loses its size and its block-cell array, and its block allocator is cleared.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// FireWorks BaseVector (FFastVector.h), only what this needs; the field's blocks are plain data.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }

    // src: SDK
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
        }
    }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: GUESS (confidence: low)
struct Block_00510a20
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// FireWorks FFastAllocator (FFastAllocator.h), only what this needs.
// src: SDK
class FFastAllocator_00510a20
{
public:
    // src: SDK
    void clear()
    {
        m_uiFirstEmpty = ms_uiAnchorNodeIndex;
        m_vec.clear();
        m_uiSize = 0;
    }

    // src: SDK
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    BaseVector<Block_00510a20, true> m_vec;
};

// The FDataField layout of f_00510aa0.cpp, without its value types.
// src: GUESS (confidence: low)
struct Field_00510a20
{
    // src: GUESS (confidence: low)
    void Clear()
    {
        m_uiWidth = 0;
        m_uiHeight = 0;
        FStringFree(m_pCells);
        m_pCells = 0;
        m_kBlocks.clear();
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
    // src: GUESS (confidence: low)
    unsigned int m_uiBlocksX;
    // src: GUESS (confidence: low)
    unsigned int m_uiBlocksY;
    // src: GUESS (confidence: low)
    void* m_pCells;
    // src: GUESS (confidence: low)
    FFastAllocator_00510a20 m_kBlocks;
};

// src: GUESS (confidence: low)
class FieldOwner_00510a20
{
public:
    // src: GUESS (confidence: low) [0x00510a20]
    void Clear();

    // src: GUESS (confidence: low)
    unsigned char m_ab00[9];
    // src: GUESS (confidence: low)
    bool m_bReady;
    // src: GUESS (confidence: low)
    unsigned char m_ab0a[2];
    // src: GUESS (confidence: low)
    Field_00510a20 m_kField0c;
    // src: GUESS (confidence: low)
    unsigned char m_ab34[0x18];
    // src: GUESS (confidence: low)
    Field_00510a20 m_kField4c;
    // src: GUESS (confidence: low)
    Field_00510a20 m_kField74;
};

void FieldOwner_00510a20::Clear()
{
    m_bReady = false;
    m_kField74.Clear();
    m_kField4c.Clear();
    m_kField0c.Clear();
}
