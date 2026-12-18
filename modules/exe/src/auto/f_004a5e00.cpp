// c5d-cflags: -/EHsc
// Copy-constructs a range (given by two iterators) into raw memory; returns the end of the copies.

#include <new>

// src: GUESS (confidence: low)
struct Record_004d6980
{
    // src: GUESS (confidence: low) [0x004d6980]
    Record_004d6980(const Record_004d6980& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0x218];
};

// A plain pointer iterator, passed by value.
// src: GUESS (confidence: low)
struct Iter_004a5e00
{
    // src: GUESS (confidence: low)
    Record_004d6980* m_p;
};

// src: GUESS (confidence: low) [0x004a5e00]
Record_004d6980* UninitCopy_004a5e00(Iter_004a5e00 kFirst, Iter_004a5e00 kLast, Record_004d6980* pDest)
{
    for (; kFirst.m_p != kLast.m_p; ++pDest, ++kFirst.m_p)
        new (pDest) Record_004d6980(*kFirst.m_p);
    return pDest;
}
