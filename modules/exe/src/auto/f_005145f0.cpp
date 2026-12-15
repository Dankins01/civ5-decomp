// Destroys a run of 0x34-byte entries, each starting with a FireWorks allocator: the
// entry's destructor clears the allocator, then the allocator's vector frees its block.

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
struct Node_005145f0
{
    int m_a[3];
};

// src: GUESS (confidence: low)
struct Entry_005145f0
{
    FFastAllocator<Node_005145f0, true> m_kPool;     // +0x00
    unsigned char m_pad14[0x20];

    ~Entry_005145f0() { m_kPool.clear(); }
};

// src: GUESS (confidence: low)
struct EntryVector_005145f0
{
    void DestroyRange(Entry_005145f0* pEntries, unsigned int uiCount);
};

// Doesn't use the vector itself: the entries and count come in as arguments.
// src: GUESS (confidence: low) [0x005145f0]
void EntryVector_005145f0::DestroyRange(Entry_005145f0* pEntries, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        pEntries[i].~Entry_005145f0();
}
