// c5d-cflags: -/arch:SSE2
// Copy-constructs a value into each of a number of uninitialized elements.
#include <new>

// src: GUESS (confidence: low)
struct Element_006bb410
{
    // src: GUESS (confidence: low)
    float m_f00;
    // src: GUESS (confidence: low)
    float m_f04;
    // src: GUESS (confidence: low)
    float m_f08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    float m_f10;
    // src: GUESS (confidence: low)
    float m_f14;

    // src: GUESS (confidence: low)
    Element_006bb410(const Element_006bb410& rhs)
        : m_f00(rhs.m_f00), m_f04(rhs.m_f04), m_f08(rhs.m_f08),
          m_i0c(rhs.m_i0c), m_f10(rhs.m_f10), m_f14(rhs.m_f14)
    {
    }
};

// src: GUESS (confidence: medium) [0x006bb410]
void UninitFill_006bb410(Element_006bb410* pDest, unsigned int uiCount, const Element_006bb410& kValue)
{
    for (; uiCount > 0; --uiCount, ++pDest)
        new (pDest) Element_006bb410(kValue);
}
