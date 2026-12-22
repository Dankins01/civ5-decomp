// Erases the range [pFirst, pLast) from a vector of 4-byte elements by moving the tail down
// over it, and returns an iterator to the element after the range.
// c5d-review: a hand-written struct stands in for std::vector, because the library's own erase(first, last)
// did not match; the reference to m_pLast is only there to get the order of the loads right.
#include <algorithm>

// src: GUESS (confidence: low)
struct Iterator_0048c000
{
    // src: GUESS (confidence: low)
    Iterator_0048c000(int* pElement) : m_pElement(pElement) {}

    // src: GUESS (confidence: low)
    int* m_pElement;
};

// The layout of std::vector.
// src: GUESS (confidence: medium)
struct Vector_0048c000
{
    // src: GUESS (confidence: low) [0x0048c000]
    Iterator_0048c000 __stdcall Erase(int* pFirst, int* pLast);

    // src: GUESS (confidence: medium)
    char m_pad0[4];
    // src: GUESS (confidence: medium)
    int* m_pFirst;    // +0x4
    // src: GUESS (confidence: medium)
    int* m_pLast;     // +0x8
    // src: GUESS (confidence: medium)
    int* m_pEnd;      // +0xc
};

Iterator_0048c000 __stdcall Vector_0048c000::Erase(int* pFirst, int* pLast)
{
    Iterator_0048c000 kResult(pFirst);
    int*& pVectorLast = m_pLast;
    if (pFirst != pLast)
        pVectorLast = std::copy(pLast, pVectorLast, pFirst);
    return kResult;
}
