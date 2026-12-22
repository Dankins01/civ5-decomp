// c5d-cflags: -/EHsc
// Copy-constructs a range (given by two iterators) into raw memory; returns the end of the copies.

#include <new>

// src: GUESS (confidence: low)
struct Record_00782eb0
{
    // src: GUESS (confidence: low) [0x00782eb0]
    Record_00782eb0(const Record_00782eb0& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0xb0];
};

// A plain pointer iterator, passed by value.
// src: GUESS (confidence: low)
struct Iter_0086eb90
{
    // src: GUESS (confidence: low)
    Record_00782eb0* m_p;
};

// src: GUESS (confidence: low) [0x0086eb90]
Record_00782eb0* UninitCopy_0086eb90(Iter_0086eb90 kFirst, Iter_0086eb90 kLast, Record_00782eb0* pDest)
{
    for (; kFirst.m_p != kLast.m_p; ++pDest, ++kFirst.m_p)
        new (pDest) Record_00782eb0(*kFirst.m_p);
    return pDest;
}
