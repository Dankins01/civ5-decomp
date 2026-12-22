// c5d-cflags: -/GL -/EHsc
// FireWorks FFastAllocator::Alloc(const T&) for a 28-byte element that is copied with its own operator= (0x0060fd40).
// Without a free slot it appends a copy to the vector, otherwise it takes the first free slot off the free chain;
// either way the element is marked in use, the count goes up and its index comes back.
#include <new>

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// src: SDK
template <class T> class FFastVector_00610220
{
public:
    // src: SDK
    __forceinline unsigned int push_back(const T& element)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(element);
        return m_uiCurrSize++;
    }
    // src: SDK
    __forceinline T& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }
    // src: GUESS (confidence: low) [0x0060fd90]
    void GrowSize(unsigned int uiFit);
    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};

// src: SDK
template <class T> class FFastAllocator_00610220
{
public:
    // src: SDK
    unsigned int Alloc(const T& x)
    {
        unsigned int uiPos;
        if (m_uiFirstEmpty == 0x0fffffff)
        {
            uiPos = m_vec.m_uiCurrSize;
            unsigned int uiIndex = m_vec.push_back(x);
            m_vec[uiIndex].ALLOC_SetDeleted(false);
        }
        else
        {
            uiPos = m_uiFirstEmpty;
            T* pTemp = &m_vec[uiPos];
            m_uiFirstEmpty = pTemp->m_bits;
            new ((void*)pTemp) T(x);
            pTemp->ALLOC_SetDeleted(false);
        }
        m_uiSize++;
        return uiPos;
    }
    unsigned int m_uiFirstEmpty;    // src: SDK
    unsigned int m_uiSize;          // src: SDK
    FFastVector_00610220<T> m_vec;  // src: SDK
};

// The record of f_0060fd40.cpp; the free chain's next index and the deleted flag share its bitfield.
// src: GUESS (confidence: low)
struct BitStruct_0060fd40
{
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    unsigned int m_bits : 31;  // src: GUESS (confidence: low)
    unsigned int m_flag : 1;   // src: GUESS (confidence: low)
    int m_18;
    // src: GUESS (confidence: low) [0x0060fd40]
    BitStruct_0060fd40& operator=(const BitStruct_0060fd40& kOther);
};
// src: GUESS (confidence: low)
struct Elem_00610220 : public BitStruct_0060fd40
{
    // src: GUESS (confidence: low)
    __forceinline Elem_00610220(const Elem_00610220& kOther) { BitStruct_0060fd40::operator=(kOther); }
    // src: SDK
    __forceinline void ALLOC_SetDeleted(bool bDeleted) { m_flag = bDeleted; }
};

// src: SDK [0x00610220]
template unsigned int FFastAllocator_00610220<Elem_00610220>::Alloc(const Elem_00610220&);
