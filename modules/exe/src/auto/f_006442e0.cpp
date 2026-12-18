// c5d-cflags: -/EHsc -/GL
// Copy-constructs a range (given by two iterators) into raw memory; returns the end of the copies.

#include <new>

// src: GUESS (confidence: low)
class Params_00643ed0
{
public:
    Params_00643ed0(const Params_00643ed0& kOther)
    {
        *this = kOther;
    }
    // src: GUESS (confidence: low) [0x00643ed0]
    Params_00643ed0& operator=(const Params_00643ed0& kOther);

    // src: GUESS (confidence: low)
    char m_aData[0x5c];
};

// A plain pointer iterator, passed by value.
// src: GUESS (confidence: low)
struct Iter_006442e0
{
    // src: GUESS (confidence: low)
    Params_00643ed0* m_p;
};

// src: GUESS (confidence: low) [0x006442e0]
Params_00643ed0* UninitCopy_006442e0(Iter_006442e0 kFirst, Iter_006442e0 kLast, Params_00643ed0* pDest)
{
    for (; kFirst.m_p != kLast.m_p; ++pDest, ++kFirst.m_p)
        new (pDest) Params_00643ed0(*kFirst.m_p);
    return pDest;
}
