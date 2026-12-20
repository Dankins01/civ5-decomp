// Copy-constructs a range of elements into uninitialized memory.
#include <new>

// src: GUESS (confidence: low)
struct Element_00876580
{
    // src: GUESS (confidence: low)
    int m_aiData[7];
};

// A plain pointer iterator, passed by value.
// src: GUESS (confidence: low)
struct Iter_00876580
{
    // src: GUESS (confidence: low)
    const Element_00876580* m_p;
};

// src: GUESS (confidence: medium) [0x00876580]
Element_00876580* UninitCopy_00876580(Iter_00876580 kFirst, Iter_00876580 kLast, Element_00876580* pDest)
{
    for (; kFirst.m_p != kLast.m_p; ++pDest, ++kFirst.m_p)
        new (pDest) Element_00876580(*kFirst.m_p);
    return pDest;
}
