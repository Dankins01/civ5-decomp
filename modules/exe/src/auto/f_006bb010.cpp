// c5d-cflags: -/arch:SSE2
// Copy-constructs a range of elements into uninitialized memory.
#include <new>

// src: GUESS (confidence: low)
struct Element_006bb010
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
    Element_006bb010(const Element_006bb010& rhs)
        : m_f00(rhs.m_f00), m_f04(rhs.m_f04), m_f08(rhs.m_f08), m_i0c(rhs.m_i0c),
          m_f10(rhs.m_f10), m_f14(rhs.m_f14)
    {
    }
};

// A plain pointer iterator, passed by value.
// src: GUESS (confidence: low)
struct Iter_006bb010
{
    // src: GUESS (confidence: low)
    const Element_006bb010* m_p;
};

// src: GUESS (confidence: medium) [0x006bb010]
Element_006bb010* UninitCopy_006bb010(Iter_006bb010 kFirst, Iter_006bb010 kLast, Element_006bb010* pDest)
{
    for (; kFirst.m_p != kLast.m_p; ++pDest, ++kFirst.m_p)
        new (pDest) Element_006bb010(*kFirst.m_p);
    return pDest;
}
