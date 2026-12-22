// Picks the pivot for sorting a range of Pair_00666360 entries (the std::_Median
// shape of VC9 <algorithm>): the median of three, or for more than 40 entries the median of
// three medians of three, using Med3_00666360 (f_00666360.cpp).

// Declared as in f_00666360.cpp.
// src: GUESS (confidence: low)
struct Pair_00666360
{
    int m_a;
    int m_b;
};

// src: GUESS (confidence: medium) [0x00666360]
void Med3_00666360(Pair_00666360* pFirst, Pair_00666360* pMid, Pair_00666360* pLast);

// src: GUESS (confidence: low) [0x00668f80]
void Median_00668f80(Pair_00666360* pFirst, Pair_00666360* pMid, Pair_00666360* pLast)
{
    if (40 < pLast - pFirst)
    {
        int iStep = (pLast - pFirst + 1) / 8;
        Med3_00666360(pFirst, pFirst + iStep, pFirst + 2 * iStep);
        Med3_00666360(pMid - iStep, pMid, pMid + iStep);
        Med3_00666360(pLast - 2 * iStep, pLast - iStep, pLast);
        Med3_00666360(pFirst + iStep, pMid, pLast - iStep);
    }
    else
    {
        Med3_00666360(pFirst, pMid, pLast);
    }
}
