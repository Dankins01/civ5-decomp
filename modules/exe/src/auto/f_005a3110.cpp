// c5d-cflags: -/EHsc
// Destructor of a holder of a FireWorks allocator of 0x14-byte nodes that have a
// destructor: the body clears the allocator (resets the free-list anchor, destroys every node's
// member at +8, empties the node vector and the count); then the node vector frees its block.
// The member's destructor is an out-of-line empty function.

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
class Member_005a3110
{
public:
    // src: GUESS (confidence: low) [0x00850da0]
    ~Member_005a3110();
};

// src: GUESS (confidence: low)
struct Node_005a3110
{
    int m_i00;                      // +0x00
    int m_i04;                      // +0x04
    int m_i08;                      // +0x08
    int m_i0c;                      // +0x0c
    Member_005a3110 m_kMember;      // +0x10
    unsigned char m_pad17[0x70 - 0x10 - 1];
};

// src: GUESS (confidence: low)
struct PoolHolder_005a3110
{
    // src: GUESS (confidence: low)
    FFastAllocator<Node_005a3110, false> m_kPool;     // +0x00

    ~PoolHolder_005a3110();
};

// src: GUESS (confidence: low) [0x005a3110]
PoolHolder_005a3110::~PoolHolder_005a3110()
{
    m_kPool.clear();
}
