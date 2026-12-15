// c5d-cflags: -/EHsc -/GL
#include <vector>
// Destructor: the body clears two FireWorks allocators (+0x6ec, then +0x6d8); then the
// members are destroyed last first: a std::vector<int>, a FireWorks vector, the two
// allocators' vectors, two static vectors, and a self-emptying allocator at +0x00.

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
template <class T, bool bPODType, class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    ~FFastVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        FAST_VEC_ALLOC::FreeAligned((void*)pElements);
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
template <class T, bool bPODType = false, class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator> class FFastAllocator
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
    FFastVector<T, bPODType, BASE_ALLOC> m_vec;
};

// src: GUESS (confidence: low)
struct Node_0065aff0
{
    int m_a[3];
};

// A FireWorks allocator that empties itself when destroyed.
// src: GUESS (confidence: low)
struct PoolHolder_0065aff0
{
    // src: GUESS (confidence: low)
    FFastAllocator<Node_0065aff0, false> m_kPool;    // +0x00

    ~PoolHolder_0065aff0() { m_kPool.clear(); }
};

// src: GUESS (confidence: low)
struct Owner_0065aff0
{
    PoolHolder_0065aff0 m_kPool;                             // +0x000
    unsigned char m_pad14[0x44 - 0x14];
    // src: GUESS (confidence: low)
    FStaticVector<int, 0x100, true> m_kListA;                // +0x044
    int m_i454;                                              // +0x454
    // src: GUESS (confidence: low)
    FStaticVector<int, 0x9c, true> m_kListB;                 // +0x458
    // src: GUESS (confidence: low)
    FFastAllocator<Node_0065aff0, false> m_kPoolA;            // +0x6d8
    // src: GUESS (confidence: low)
    FFastAllocator<Node_0065aff0, false> m_kPoolB;            // +0x6ec
    unsigned char m_pad700[0x207a4 - 0x700];
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVector;                        // +0x207a4
    // src: GUESS (confidence: low)
    std::vector<int> m_kValues;                              // +0x207b0

    ~Owner_0065aff0();
};

// src: GUESS (confidence: low) [0x0065aff0]
Owner_0065aff0::~Owner_0065aff0()
{
    m_kPoolB.clear();
    m_kPoolA.clear();
}
