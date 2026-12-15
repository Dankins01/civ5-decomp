// c5d-cflags: -/EHsc -/GL
// Destructor of a large object: its body clears the FireWorks allocator at +0x11268; then the
// members are destroyed: the allocator's vector frees its block, the static vector at
// +0x11158 frees its heap block if it outgrew its inline storage, the 0x400 elements at
// +0x1158 release their blocks (last first), and the 1-element static vector array at +0x1048
// goes last.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// The element destroy loop is compiled away for POD elements, but keeping it is what
// keeps the stores in their source order.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

    // src: SDK
    ~BaseVector() {}

    // src: SDK
    void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }

protected:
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
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    ~FFastVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        BaseVector<T, bPODType>::FDefaultFastVectorAllocator::FreeAligned((void*)pElements);
    }
};

// src: SDK
template <class T, unsigned int L, bool bPODType> class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    ~FStaticVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // Frees the block only if the vector outgrew its inline storage.
    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        if (pElements != (T*)m_aData)
            FireFreeAligned(pElements);
    }

    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};

// src: SDK
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: SDK
    ~FFastAllocator() {}

    // Empties the allocator: the free chain goes back to the anchor and the vector is cleared.
    // src: SDK
    void clear()
    {
        m_uiFirstEmpty = ms_uiAnchorNodeIndex;
        m_vec.clear();
        m_uiSize = 0;
    }

protected:
    // src: SDK
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType> m_vec;
};

// src: GUESS (confidence: low)
struct Blocks_00833530
{
    unsigned char m_pad0[0x2c];

    // src: GUESS (confidence: low) [0x00833530]
    void Release();
};

// src: GUESS (confidence: low)
struct Elem_0082b640
{
    Blocks_00833530 m_kBlocks;        // +0x00
    unsigned char m_pad2c[0x14];

    ~Elem_0082b640() { m_kBlocks.Release(); }
};

// src: GUESS (confidence: low)
struct Node_0082b640
{
    int m_a[3];
};

// src: GUESS (confidence: low)
struct Owner_0082b640
{
    unsigned char m_pad0[0x1048];
    // src: GUESS (confidence: low)
    FStaticVector<int, 0x40, true> m_aLists[1];             // +0x1048
    // src: GUESS (confidence: low)
    Elem_0082b640 m_aElems[0x400];                              // +0x1158
    // src: GUESS (confidence: low)
    FStaticVector<int, 0x40, true> m_kList;                 // +0x11158
    // src: GUESS (confidence: low)
    FFastAllocator<Node_0082b640, true> m_kPool;                     // +0x11268

    ~Owner_0082b640();
};

// src: GUESS (confidence: low) [0x0082b640]
Owner_0082b640::~Owner_0082b640()
{
    m_kPool.clear();
}
