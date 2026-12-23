// c5d-cflags: -/EHsc -/GL
// Copy-constructs a range (given by two iterators) into raw memory; returns the end of the copies.

#include <new>

// src: GUESS (confidence: low)
class Params_00478610
{
public:
    Params_00478610(const Params_00478610& kOther)
    {
        *this = kOther;
    }
    // src: GUESS (confidence: low) [0x00478610]
    Params_00478610& operator=(const Params_00478610& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0x10];
};

// A plain pointer iterator, passed by value.
// src: GUESS (confidence: low)
struct Iter_00499e30
{
    // src: GUESS (confidence: low)
    Params_00478610* m_p;
};

// src: GUESS (confidence: low) [0x00499e30]
Params_00478610* UninitCopy_00499e30(Iter_00499e30 kFirst, Iter_00499e30 kLast, Params_00478610* pDest)
{
    for (; kFirst.m_p != kLast.m_p; ++pDest, ++kFirst.m_p)
        new (pDest) Params_00478610(*kFirst.m_p);
    return pDest;
}
