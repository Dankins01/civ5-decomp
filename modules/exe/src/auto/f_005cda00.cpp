// c5d-cflags: -/EHsc
// Appends an element to one of the engine's fast vectors, growing it when it is full. Returns the element's index.
#include <new>

// src: GUESS (confidence: low)
struct Elem_005cda00
{
    // src: GUESS (confidence: low)
    Elem_005cda00(const Elem_005cda00& kOther) : m_0(kOther.m_0), m_4(kOther.m_4), m_c(0), m_10(0)
    {
        m_10 = kOther.m_10;
        m_c = kOther.m_c;
    }
    int m_0;   // src: GUESS (confidence: low)
    int m_4;   // src: GUESS (confidence: low)
    int m_8;
    int m_c;   // src: GUESS (confidence: low)
    int m_10;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Vector_005cda00
{
public:
    // src: GUESS (confidence: low) [0x005cda00]
    unsigned int push_back(const Elem_005cda00& kElem);
    // src: GUESS (confidence: low) [0x005cd770]
    void Grow(unsigned int uiSize);

    Elem_005cda00* m_pData;    // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};

unsigned int Vector_005cda00::push_back(const Elem_005cda00& kElem)
{
    if (m_uiSize == m_uiMaxSize)
        Grow(m_uiMaxSize);
    ::new ((void*)&m_pData[m_uiSize]) Elem_005cda00(kElem);
    return m_uiSize++;
}
