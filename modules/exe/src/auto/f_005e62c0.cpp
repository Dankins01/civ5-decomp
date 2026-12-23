// c5d-cflags: -/arch:SSE2
// Moves the hole at an index of a heap of 12-byte elements down to the bottom, then pushes a value back up
// from there (std::_Adjust_heap, written out because its push step is the named f_005e5980.cpp).

// src: GUESS (confidence: low)
struct Elem5e5980
{
    // src: GUESS (confidence: low)
    int a;
    // src: GUESS (confidence: low)
    int b;
    // src: GUESS (confidence: medium)
    unsigned int c;
};

// src: GUESS (confidence: medium) [0x005e5980]
void PushHeap5e5980(Elem5e5980* first, int hole, int top, Elem5e5980 val);

// src: GUESS (confidence: low) [0x005e62c0]
void AdjustHeap_005e62c0(Elem5e5980* pFirst, int iHole, int iBottom, Elem5e5980 kValue)
{
    int iTop = iHole;
    int iChild = 2 * iHole + 2;
    for (; iChild < iBottom; iChild = 2 * iChild + 2)
    {
        if (pFirst[iChild].c < pFirst[iChild - 1].c)
            --iChild;
        pFirst[iHole] = pFirst[iChild];
        iHole = iChild;
    }
    if (iChild == iBottom)
    {
        pFirst[iHole] = pFirst[iBottom - 1];
        iHole = iBottom - 1;
    }
    PushHeap5e5980(pFirst, iHole, iTop, kValue);
}
