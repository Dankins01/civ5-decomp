// Copy-constructs a range of 12-byte elements into raw memory; returns the end of the copy.
#include <memory>

// src: GUESS (confidence: low)
struct Elem_004c4740
{
    Elem_004c4740(const Elem_004c4740& kOther) : m_i00(kOther.m_i00), m_i04(kOther.m_i04), m_i08(kOther.m_i08) {}

    int m_i00; // src: GUESS (confidence: low)
    int m_i04; // src: GUESS (confidence: low)
    int m_i08; // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x004c4740]
Elem_004c4740* CopyRange_004c4740(Elem_004c4740* pFirst, Elem_004c4740* pLast, Elem_004c4740* pDest)
{
    return std::uninitialized_copy(pFirst, pLast, pDest);
}
