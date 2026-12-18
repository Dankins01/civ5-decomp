// c5d-cflags: -/EHsc -/GL
// Copy-constructs a value into each of n 12-byte slots of raw memory and returns the end of
// the run (like std::uninitialized_fill_n, but returning the end). It pops its own
// arguments, so it is declared __stdcall; the element type is a stand-in of the right size.
#include <new>

// src: GUESS (confidence: low)
struct Elem_0087ea40
{
    // src: GUESS (confidence: low)
    int m_ai[3];
};

// src: GUESS (confidence: low) [0x0087ea40]
Elem_0087ea40* __stdcall UninitFillN_0087ea40(Elem_0087ea40* pDest, unsigned int uiCount, const Elem_0087ea40& kValue)
{
    unsigned int i = uiCount;
    Elem_0087ea40* pSlot = pDest;
    for (; i > 0; --i, ++pSlot)
        new ((void*)pSlot) Elem_0087ea40(kValue);
    return pDest + uiCount;
}
