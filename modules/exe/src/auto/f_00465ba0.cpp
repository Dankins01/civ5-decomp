// c5d-cflags: -/EHsc -/GL
// Copy-constructs a range of strings (given by two iterators) into raw memory; returns the end of the copies.

#include <new>

// src: GUESS (confidence: low)
class String_00408d00
{
public:
    // src: GUESS (confidence: medium) [0x0040a570]
    String_00408d00(const String_00408d00& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0x4];
};

// A plain pointer iterator, passed by value.
// src: GUESS (confidence: low)
struct Iter_00465ba0
{
    // src: GUESS (confidence: low)
    String_00408d00* m_p;
};

// src: GUESS (confidence: low) [0x00465ba0]
String_00408d00* UninitCopy_00465ba0(Iter_00465ba0 kFirst, Iter_00465ba0 kLast, String_00408d00* pDest)
{
    for (; kFirst.m_p != kLast.m_p; ++pDest, ++kFirst.m_p)
        new (pDest) String_00408d00(*kFirst.m_p);
    return pDest;
}
