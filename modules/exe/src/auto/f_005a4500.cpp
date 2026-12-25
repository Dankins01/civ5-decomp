// c5d-cflags: -/EHsc -/GL
// Destructor (nothing in the body): the FireWorks containers and the other members are destroyed last first.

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
template <class T, bool bPODType = false, class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator> class FFastAllocator
{
public:
    // src: SDK
    ~FFastAllocator() { clear(); }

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
class PoolHolder_005a3110
{
public:
    // src: GUESS (confidence: low) [0x005a3110]
    ~PoolHolder_005a3110();
    int m_ai00[4];
};
// src: GUESS (confidence: low)
class Member_0085bfc0
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    ~Member_0085bfc0();
    int m_ai00[27];
};
// src: GUESS (confidence: low)
struct Entry_005a4500
{
    int m_i00;
    int m_i04;
    // src: GUESS (confidence: low)
    Member_0085bfc0 m_kMember;  // +0x08
};
// src: GUESS (confidence: low)
class List_0084c220
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~List_0084c220() { Tidy(); }
    // src: GUESS (confidence: low) [0x005a7b20]
    void Tidy();
    int m_i00;
    void* m_pHead;       // src: GUESS (confidence: low)
    unsigned int m_ui8;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Block_005a4500
{
    // src: GUESS (confidence: low)
    __forceinline ~Block_005a4500()
    {
        if (m_pFirst)
            FireFreeAligned(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    void* m_pFirst;
    void* m_pLast;
    void* m_pEnd;
};
// src: GUESS (confidence: low)
struct Base_0050cee0
{
    // src: GUESS (confidence: low) [0x00468f80]
    ~Base_0050cee0();
    int m_ai00[2];
};
// src: GUESS (confidence: low)
class Member_005a9ab0
{
public:
    // src: GUESS (confidence: low) [0x005a9ab0]
    ~Member_005a9ab0();
    int m_i00;
};

// src: GUESS (confidence: low)
class Owner_005a4500
{
public:
    // src: GUESS (confidence: low) [0x005a4500]
    ~Owner_005a4500();

    char m_pad000[0x15c];
    // src: GUESS (confidence: low)
    Member_005a9ab0 m_kMember15c;  // +0x15c
    char m_pad160[0x2adc - 0x160];
    // src: GUESS (confidence: low)
    Base_0050cee0 m_kJobs;  // +0x2adc
    char m_pad2ae4[0x17d30 - 0x2ae4];
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVector17d30;  // +0x17d30
    int m_i17d3c;
    // src: GUESS (confidence: low)
    List_0084c220 m_kList;  // +0x17d40
    int m_i17d4c;
    // src: GUESS (confidence: low)
    Block_005a4500 m_kBuckets;  // +0x17d50
    int m_ai17d5c[5];
    // src: GUESS (confidence: low)
    FFastVector<Entry_005a4500, false> m_kEntries;  // +0x17d70
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVector17d7c;  // +0x17d7c
    int m_i17d88;
    // src: GUESS (confidence: low)
    FFastAllocator<int, false> m_kPool;  // +0x17d8c
    int m_i17da0[3];
    // src: GUESS (confidence: low)
    PoolHolder_005a3110 m_kHolder;  // +0x17dac
};

Owner_005a4500::~Owner_005a4500()
{
}
