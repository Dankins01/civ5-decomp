// Picks the pivot for sorting a range of KeyVal8 entries (the std::_Median shape of
// VC9 <algorithm>): the median of three, or for more than 40 entries the median of three medians
// of three, using Med3KeyVal8 (f_00827c50.cpp).

// Declared as in f_00827c50.cpp, without its comparison.
// src: GUESS (confidence: low)
struct KeyVal8
{
    unsigned int key;
    unsigned int val;
};

// src: GUESS (confidence: low) [0x00827c50]
void Med3KeyVal8(KeyVal8* pFirst, KeyVal8* pMid, KeyVal8* pLast);

// src: GUESS (confidence: low) [0x00828c90]
void MedianKeyVal8_00828c90(KeyVal8* pFirst, KeyVal8* pMid, KeyVal8* pLast)
{
    if (40 < pLast - pFirst)
    {
        int iStep = (pLast - pFirst + 1) / 8;
        Med3KeyVal8(pFirst, pFirst + iStep, pFirst + 2 * iStep);
        Med3KeyVal8(pMid - iStep, pMid, pMid + iStep);
        Med3KeyVal8(pLast - 2 * iStep, pLast - iStep, pLast);
        Med3KeyVal8(pFirst + iStep, pMid, pLast - iStep);
    }
    else
    {
        Med3KeyVal8(pFirst, pMid, pLast);
    }
}
