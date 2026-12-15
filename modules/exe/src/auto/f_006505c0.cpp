// c5d-cflags: -/EHsc -/GL
#include <vector>
// Destructor of an owner with a holder of a FireWorks allocator of 0x100-byte nodes (the
// holder clears it: f_0064fbd0, then the node vector destroys each node and frees its block)
// and a std::vector of ints (freed first, last member).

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
class Member_0085bfc0
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    ~Member_0085bfc0();
};

// src: GUESS (confidence: low)
struct Node_0064fbd0
{
    int m_i00;                      // +0x00
    int m_i04;                      // +0x04
    Member_0085bfc0 m_kMember;      // +0x08
    unsigned char m_pad09[0x100 - 0x9];
};

// src: GUESS (confidence: low)
struct PoolHolder_006505c0
{
    // src: GUESS (confidence: low)
    FFastAllocator<Node_0064fbd0, false> m_kPool;     // +0x00

    ~PoolHolder_006505c0()
    {
        m_kPool.clear();
    }
};

// src: GUESS (confidence: low)
struct Owner_006505c0
{
    int m_i00;                                // +0x00
    // src: GUESS (confidence: low)
    PoolHolder_006505c0 m_kPool;              // +0x04
    int m_aUnknown18[3];                      // +0x18
    // src: GUESS (confidence: low)
    std::vector<int> m_aiValues;              // +0x24

    // src: GUESS (confidence: low) [0x006505c0]
    ~Owner_006505c0();
};

// src: GUESS (confidence: low) [0x006505c0]
Owner_006505c0::~Owner_006505c0()
{
}
