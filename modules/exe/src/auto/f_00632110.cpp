// FDataField::Init (FireWorks, FDataField.h) for a char field in 128x128 blocks, as in
// f_00510aa0.cpp: empties the field and sizes it for a new map. Its block vector (pool 0x32,
// tag 0) uses the temp-heap allocator; that vector's SetSize is f_0062bd50.cpp.
#include <new>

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

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void reserve(unsigned int uiResSize) { GrowSizeToFit(uiResSize); }

    // src: SDK
    void GrowSizeToFit(unsigned int uiFit)
    {
        if (uiFit <= this->m_uiCurrMaxSize)
            return;
        SetSize(uiFit);
    }

    // Defined in f_0062bd50.cpp.
    // src: SDK
    void SetSize(unsigned int uiFit);
};

// The temp-heap vector allocator (as in f_0062bd50.cpp); only its name is needed here.
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;

// src: GUESS (confidence: low)
struct Elem_0062b870
{
    // src: GUESS (confidence: low)
    unsigned char m_aData[16384];
};

// FireWorks FFastAllocator (FFastAllocator.h), only what this needs.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class BASE_ALLOC>
class FFastAllocator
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
    void Reserve(unsigned int uiResSize) { m_vec.reserve(uiResSize); }

    // src: SDK
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID, BASE_ALLOC> m_vec;
};

// FireWorks' debug operator new (what FNEW expands to); the linker folded it into FireMalloc.
// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nBlockType, const char* szFile, int nLine, int nPool, int nTag);
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// The FDataField.h file name the allocations pass for tracking.
// src: EXE [0x00955148]
extern const char g_szFile_00955148[];

// src: GUESS (confidence: low)
struct Size_00510aa0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiX;
    // src: GUESS (confidence: low)
    unsigned int m_uiY;
};

// As in f_00510aa0.cpp, with the block vector's allocator as a parameter.
// src: GUESS (confidence: medium)
template <class T, class TBlock, unsigned int BlockSize, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC>
class FDataField
{
public:
    // src: GUESS (confidence: low)
    struct Cell
    {
        // src: GUESS (confidence: low)
        unsigned short m_usType;
        union
        {
            // src: GUESS (confidence: low)
            T m_kValue;
            // src: GUESS (confidence: low)
            unsigned int m_uiBlock;
        };
    };

    // src: GUESS (confidence: low)
    void Init(const Size_00510aa0& kSize, const T& kDefault, unsigned int uiReserve)
    {
        m_uiWidth = 0;
        m_uiHeight = 0;
        FStringFree(m_pCells);
        m_pCells = 0;
        m_kBlocks.clear();
        if (uiReserve != (unsigned int)-1)
            m_kBlocks.Reserve(uiReserve);

        // Round the size up to whole blocks, then make every block a single default value.
        m_uiWidth = kSize.m_uiX;
        m_uiHeight = kSize.m_uiY;
        m_uiWidth += (BlockSize - 1) - (m_uiWidth - 1) % BlockSize;
        m_uiHeight += (BlockSize - 1) - (m_uiHeight - 1) % BlockSize;
        m_uiBlocksX = m_uiWidth / BlockSize;
        m_uiBlocksY = m_uiHeight / BlockSize;

        const unsigned int uiCells = m_uiBlocksX * m_uiBlocksY;
        m_pCells = (Cell*)operator new(uiCells * sizeof(Cell), 1, g_szFile_00955148, 292, AllocPool, nSubID);
        for (unsigned int i = 0; i < uiCells; ++i)
        {
            m_pCells[i].m_usType = 1;
            new (&m_pCells[i].m_kValue) T(kDefault);
        }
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
    Cell* m_pCells;
    // src: GUESS (confidence: low)
    FFastAllocator<TBlock, true, AllocPool, nSubID, BASE_ALLOC> m_kBlocks;
};

// src: GUESS (confidence: low) [0x00632110]
template void FDataField<char, Elem_0062b870, 128, 0x32, 0, TempHeapAllocator_0050cdf0>::Init(const Size_00510aa0&, const char&, unsigned int);
