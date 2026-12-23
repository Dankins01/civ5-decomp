// Moves the hole at an index of a heap of 12-byte elements down to the bottom, then pushes a value back up
// from there (std::_Adjust_heap, written out because its push step is the named f_00823cf0.cpp).

// src: GUESS (confidence: low)
struct HeapElem12
{
    // src: GUESS (confidence: medium)
    unsigned short key;
    // src: GUESS (confidence: low)
    unsigned short pad2;
    // src: GUESS (confidence: low)
    int f4;
    // src: GUESS (confidence: low)
    int f8;
};

// src: GUESS (confidence: medium) [0x00823cf0]
void PushHeap12(HeapElem12* first, int hole, int top, HeapElem12 val);

// src: GUESS (confidence: low) [0x00827dc0]
void AdjustHeap_00827dc0(HeapElem12* pFirst, int iHole, int iBottom, HeapElem12 kValue)
{
    int iTop = iHole;
    int iChild = 2 * iHole + 2;
    for (; iChild < iBottom; iChild = 2 * iChild + 2)
    {
        if (pFirst[iChild].key < pFirst[iChild - 1].key)
            --iChild;
        pFirst[iHole] = pFirst[iChild];
        iHole = iChild;
    }
    if (iChild == iBottom)
    {
        pFirst[iHole] = pFirst[iBottom - 1];
        iHole = iBottom - 1;
    }
    PushHeap12(pFirst, iHole, iTop, kValue);
}
