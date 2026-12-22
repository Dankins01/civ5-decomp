typedef bool (*Compare_00586800)(int iFirst, int iSecond);
// src: GUESS (confidence: low) [0x00585890]
void AdjustHeap_00586800(int* piFirst, int iHole, int iBottom, int iValue, Compare_00586800 pfnCompare);

// std::make_heap's worker: sifts down every parent, last one first.
// src: GUESS (confidence: low) [0x00586800]
void MakeHeap_00586800(int* piFirst, int* piLast, Compare_00586800 pfnCompare)
{
    int iBottom = piLast - piFirst;
    for (int iHole = iBottom / 2; iHole > 0; )
    {
        --iHole;
        AdjustHeap_00586800(piFirst, iHole, iBottom, piFirst[iHole], pfnCompare);
    }
}
