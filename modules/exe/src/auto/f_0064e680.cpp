// FireWorks FFastVector::push_back (FFastVector.h) for 28-byte elements.
#include <new>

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
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    unsigned int push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(element);
        return this->m_uiCurrSize++;
    }


};

// src: GUESS (confidence: low)
struct Part0_0064e5a0
{
    // src: GUESS (confidence: low)
    Part0_0064e5a0(const Part0_0064e5a0& o) : m_i0(o.m_i0), m_i1(o.m_i1) {}
    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i1;
};

// src: GUESS (confidence: low)
struct Part1_0064e5a0
{
    // src: GUESS (confidence: low)
    Part1_0064e5a0(const Part1_0064e5a0& o) : m_i0(o.m_i0), m_i1(o.m_i1), m_i2(o.m_i2), m_i3(o.m_i3), m_i4(o.m_i4) {}
    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i1;
    // src: GUESS (confidence: low)
    int m_i2;
    // src: GUESS (confidence: low)
    int m_i3;
    // src: GUESS (confidence: low)
    int m_i4;
};

// src: GUESS (confidence: low)
struct Elem_0064e5a0
{
    // src: GUESS (confidence: low)
    Part0_0064e5a0 m_k0;
    // src: GUESS (confidence: low)
    Part1_0064e5a0 m_k1;
};


// src: SDK [0x0064e680]
template unsigned int FFastVector<Elem_0064e5a0, false, 0x41, 0>::push_back(const Elem_0064e5a0&);
