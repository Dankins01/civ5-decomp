// c5d-cflags: -/EHsc -/GL
// Destructor (nothing in the body): three FireWorks vectors (+0x1c, +0x10, +0x04, destroyed
// last first) of 16-byte items that each own a vector of their own: every item frees its
// block, then the outer block is freed.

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

// src: GUESS (confidence: low)
struct Item_00520720
{
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kValues;
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low)
struct Owner_00520720
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    FFastVector<Item_00520720, false> m_kItems04;    // +0x04
    // src: GUESS (confidence: low)
    FFastVector<Item_00520720, false> m_kItems10;    // +0x10
    // src: GUESS (confidence: low)
    FFastVector<Item_00520720, false> m_kItems1c;    // +0x1c

    ~Owner_00520720();
};

// src: GUESS (confidence: low) [0x00520720]
Owner_00520720::~Owner_00520720()
{
}
