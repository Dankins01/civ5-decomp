// Erases the range [pFirst, pLast) from a vector of 8-byte elements by moving the tail down
// over it, and returns an iterator to the element after the range.
// c5d-review: a hand-written struct stands in for std::vector, because the library's own erase(first, last)
// did not match; the reference to m_pLast is only there to get the order of the loads right.
#include <algorithm>

// src: GUESS (confidence: low)
struct Iterator_004911c0
{
    // src: GUESS (confidence: low)
    Iterator_004911c0(__int64* pElement) : m_pElement(pElement) {}

    // src: GUESS (confidence: low)
    __int64* m_pElement;
};

// The layout of std::vector.
// src: GUESS (confidence: medium)
struct Vector_004911c0
{
    // src: GUESS (confidence: low) [0x004911c0]
    Iterator_004911c0 __stdcall Erase(__int64* pFirst, __int64* pLast);

    // src: GUESS (confidence: medium)
    char m_pad0[4];
    // src: GUESS (confidence: medium)
    __int64* m_pFirst;    // +0x4
    // src: GUESS (confidence: medium)
    __int64* m_pLast;     // +0x8
    // src: GUESS (confidence: medium)
    __int64* m_pEnd;      // +0xc
};

Iterator_004911c0 __stdcall Vector_004911c0::Erase(__int64* pFirst, __int64* pLast)
{
    Iterator_004911c0 kResult(pFirst);
    __int64*& pVectorLast = m_pLast;
    if (pFirst != pLast)
        pVectorLast = std::copy(pLast, pVectorLast, pFirst);
    return kResult;
}
