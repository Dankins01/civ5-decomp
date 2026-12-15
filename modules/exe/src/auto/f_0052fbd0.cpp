// Resets an object: clears its flag byte, empties its FireWorks vector of 0x2c-byte
// elements (each frees its block) and sets its size back to zero, then zeroes two fields.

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

    // Sets the element count, growing the block first if needed. No constructors or
    // destructors run.
    // src: SDK
    void resize(unsigned int uiNewSize)
    {
        if (this->m_uiCurrMaxSize < uiNewSize)
            GrowSize(uiNewSize);
        this->m_uiCurrSize = uiNewSize < this->m_uiCurrMaxSize ? uiNewSize : this->m_uiCurrMaxSize;
    }

    // src: SDK
    void GrowSize(unsigned int uiNewSize);

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        BaseVector<T, bPODType>::FDefaultFastVectorAllocator::FreeAligned((void*)pElements);
    }
};

// src: GUESS (confidence: low)
struct Elem_0052fbd0
{
    // src: GUESS (confidence: low)
    void* m_pBlock;               // +0x00
    unsigned char m_pad4[0x28];

    ~Elem_0052fbd0() { FireFreeAligned(m_pBlock); }
};

// src: GUESS (confidence: low)
struct Owner_0052fbd0
{
    // src: GUESS (confidence: low)
    bool m_bActive;                                  // +0x00
    int m_i04;                                       // +0x04
    int m_i08;                                       // +0x08
    int m_a0c[2];
    // src: GUESS (confidence: low)
    FFastVector<Elem_0052fbd0, false> m_kElems;      // +0x14

    void Reset();
};

// src: GUESS (confidence: low) [0x0052fbd0]
void Owner_0052fbd0::Reset()
{
    m_bActive = false;
    m_kElems.clear();
    m_kElems.resize(0);
    m_i04 = 0;
    m_i08 = 0;
}
