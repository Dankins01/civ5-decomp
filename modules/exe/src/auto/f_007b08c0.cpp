// c5d-cflags: -/EHsc -/GL
// Copy-constructs a value into each of n 0x104-byte slots of raw memory and returns the end of
// the run (like std::uninitialized_fill_n, but returning the end). It pops its own
// arguments, so it is declared __stdcall; the element type is a stand-in of the right size.
#include <new>

// src: GUESS (confidence: low)
struct Elem_007b08c0
{
    // src: GUESS (confidence: low)
    int m_ai[0x41];
};

// src: GUESS (confidence: low) [0x007b08c0]
Elem_007b08c0* __stdcall UninitFillN_007b08c0(Elem_007b08c0* pDest, unsigned int uiCount, const Elem_007b08c0& kValue)
{
    unsigned int i = uiCount;
    Elem_007b08c0* pSlot = pDest;
    for (; i > 0; --i, ++pSlot)
        new ((void*)pSlot) Elem_007b08c0(kValue);
    return pDest + uiCount;
}
