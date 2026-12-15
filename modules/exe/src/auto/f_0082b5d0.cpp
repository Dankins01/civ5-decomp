// c5d-cflags: -/EHsc
// Destructor of a large object: its body clears the FireWorks allocator at +0xd1068, then
// the members are destroyed: the allocator's vector frees its block, and two small-buffer
// arrays (+0xd0858, and the 1-element array at +0x10048) free their heap blocks unless they
// still use their inline storage (+0xc into the array).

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
struct SmallBuffer_0082b5d0
{
    void* m_pData;                  // +0x00
    unsigned int m_uiSize;          // +0x04
    unsigned int m_uiCapacity;      // +0x08
    unsigned char m_aStorage[4];    // +0x0c

    ~SmallBuffer_0082b5d0()
    {
        if (m_pData != m_aStorage)
            FireFreeAligned(m_pData);
    }
};

// src: GUESS (confidence: low)
struct Elem_0082b5d0
{
    SmallBuffer_0082b5d0 m_kBuffer;       // +0x000
    unsigned char m_pad10[0x800];
};

// src: GUESS (confidence: low)
struct Node_0082b5d0
{
    int m_a[3];
};

// src: GUESS (confidence: low)
struct Owner_0082b5d0
{
    unsigned char m_pad0[0x10048];
    Elem_0082b5d0 m_aElems[1];                       // +0x10048
    unsigned char m_pad10858[0xd0858 - 0x10858];
    SmallBuffer_0082b5d0 m_kSecond;                  // +0xd0858
    unsigned char m_padd0868[0xd1068 - 0xd0868];
    FFastAllocator<Node_0082b5d0, true> m_kPool;     // +0xd1068

    ~Owner_0082b5d0();
};

// src: GUESS (confidence: low) [0x0082b5d0]
Owner_0082b5d0::~Owner_0082b5d0()
{
    m_kPool.clear();
}
