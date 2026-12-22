// c5d-cflags: -/EHsc
// Adds an entry with a position to a list and returns its index.
#include <new>

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline unsigned int push_back(const T& kElem)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(kElem);
        ++this->m_uiCurrSize;
        return this->m_uiCurrSize - 1;
    }
};

// src: GUESS (confidence: low)
struct Vec2_0054a580
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_0054a080
{
    // src: GUESS (confidence: low)
    __forceinline Elem_0054a080() {}
    // src: GUESS (confidence: low)
    __forceinline Elem_0054a080(const Elem_0054a080& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_08(kOther.m_08), m_0c(kOther.m_0c) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    int m_08;
    int m_0c;
};

// src: GUESS (confidence: low)
class List_0054a580
{
public:
    // src: GUESS (confidence: low) [0x0054a580]
    int Add(const Vec2_0054a580& kPosition);
    FFastVector<Elem_0054a080, true, 0x2c, 8> m_kElems;  // src: GUESS (confidence: low)
};

int List_0054a580::Add(const Vec2_0054a580& kPosition)
{
    Elem_0054a080 kElem;
    *(Vec2_0054a580*)&kElem = kPosition;
    return m_kElems.push_back(kElem);
}
