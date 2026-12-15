// c5d-cflags: -/EHsc -/GL
#include <vector>
// Destructor (nothing in the body): the members are destroyed last first: a static vector,
// a std::vector<int>, seven FireWorks vectors, and a self-emptying FireWorks allocator.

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
struct Node_00601480
{
    int m_a[3];
};

// A FireWorks allocator that empties itself when destroyed.
// src: GUESS (confidence: low)
struct PoolHolder_00601480
{
    // src: GUESS (confidence: low)
    FFastAllocator<Node_00601480, false> m_kPool;    // +0x00

    ~PoolHolder_00601480() { m_kPool.clear(); }
};

// src: GUESS (confidence: low)
struct Owner_00601480
{
    int m_i00;                                               // +0x00
    PoolHolder_00601480 m_kPool;                             // +0x04
    unsigned char m_pad18[0x200 - 0x18];
    // src: GUESS (confidence: low)
    FFastVector<int, false> m_kVector0;                     // +0x200
    unsigned char m_pad20c[0x214 - 0x20c];
    // src: GUESS (confidence: low)
    FFastVector<int, false> m_kVector1;                     // +0x214
    unsigned char m_pad220[0x228 - 0x220];
    // src: GUESS (confidence: low)
    FFastVector<int, false> m_kVector2;                     // +0x228
    unsigned char m_pad234[0x23c - 0x234];
    // src: GUESS (confidence: low)
    FFastVector<int, false> m_kVector3;                     // +0x23c
    unsigned char m_pad248[0x460 - 0x248];
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVector4;                     // +0x460
    unsigned char m_pad46c[0x7f66c - 0x46c];
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVector5;                     // +0x7f66c
    unsigned char m_pad7f678[0x83edc - 0x7f678];
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVector6;                     // +0x83edc
    unsigned char m_pad83ee8[0x1624b4 - 0x83ee8];
    // src: GUESS (confidence: low)
    std::vector<int> m_kValues;                              // +0x1624b4
    int m_i1624c4;                                           // +0x1624c4
    // src: GUESS (confidence: low)
    FStaticVector<int, 0x40, true> m_kList;                  // +0x1624c8

    ~Owner_00601480();
};

// src: GUESS (confidence: low) [0x00601480]
Owner_00601480::~Owner_00601480()
{
}
