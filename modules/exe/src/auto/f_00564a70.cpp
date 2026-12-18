// c5d-cflags: -/EHsc -/GL
// Reserves room in an unknown object's four FireWorks FFastVectors of 20-byte plain-data
// elements (pool 0x2e; their SetSize is f_005648e0.cpp): 128 in the second and third, 16 in
// the first, 128 in the fourth, in that order. The names are stand-ins.

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // Makes sure there's room for this many elements.
    // src: SDK
    void reserve(unsigned int uiResSize) { GrowSizeToFit(uiResSize); }

    // Resizes the store only when it's too small.
    // src: SDK
    void GrowSizeToFit(unsigned int uiFit)
    {
        if (uiFit <= this->m_uiCurrMaxSize)
            return;
        SetSize(uiFit);
    }

    // src: SDK [0x005648e0]
    void SetSize(unsigned int uiFit);
};

// src: GUESS (confidence: low)
struct Elem_005648e0
{
    // src: GUESS (confidence: low)
    int m_ai[5];
};

// src: GUESS (confidence: low)
class Owner_00564a70
{
public:
    void ReserveAll();

private:
    // src: GUESS (confidence: low)
    FFastVector<Elem_005648e0, true, 0x2e, 0> m_kFirst;         // +0x00
    // src: GUESS (confidence: low)
    FFastVector<Elem_005648e0, true, 0x2e, 0> m_kSecond;        // +0x0c
    // src: GUESS (confidence: low)
    FFastVector<Elem_005648e0, true, 0x2e, 0> m_kThird;         // +0x18
    // src: GUESS (confidence: low)
    FFastVector<Elem_005648e0, true, 0x2e, 0> m_kFourth;        // +0x24
};

// src: GUESS (confidence: low) [0x00564a70]
void Owner_00564a70::ReserveAll()
{
    m_kSecond.reserve(128);
    m_kThird.reserve(128);
    m_kFirst.reserve(16);
    m_kFourth.reserve(128);
}
