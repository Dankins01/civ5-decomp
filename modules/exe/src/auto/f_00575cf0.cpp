// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sorts records in halves that it merges afterwards (std::_Stable_sort with an order), under a short name.
#include <algorithm>
#include <memory>

// A 28-byte record, sorted by the key at +0xc.
// src: GUESS (confidence: low)
struct Record_00573e60
{
    int m_ai00[3];               // src: GUESS (confidence: low)
    unsigned int m_uiKey;        // +0x0c, src: GUESS (confidence: low)
    int m_ai10[3];               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ByKey_00573e60
{
    // src: GUESS (confidence: low)
    __forceinline bool operator()(const Record_00573e60& kA, const Record_00573e60& kB) const { return kA.m_uiKey < kB.m_uiKey; }
};
typedef std::_Temp_iterator<Record_00573e60> Output_00573e60;
// src: GUESS (confidence: low)
struct Block28_00571520
{
    int m_ai[7];  // src: GUESS (confidence: low)
};
// src: LIB [0x00572700]
template <> int std::_Temp_iterator<Block28_00571520>::_Maxlen();
// src: LIB [0x00572960]
void InsertionSort_00575760(Record_00573e60* pFirst, Record_00573e60* pLast, ByKey_00573e60 kLess, Record_00573e60*);
// src: LIB [0x00575760]
void BufferedMergeSort_00575760(Record_00573e60* pFirst, Record_00573e60* pLast, int iCount, Output_00573e60& kBuffer,
                                ByKey_00573e60 kLess);
// src: LIB [0x00574ca0]
void BufferedMerge_00574ca0(Record_00573e60* pFirst, Record_00573e60* pMid, Record_00573e60* pLast, int iCount1,
                            int iCount2, Output_00573e60& kBuffer, ByKey_00573e60 kLess);
// src: LIB [0x00575cf0]
void StableSort_00575cf0(Record_00573e60* pFirst, Record_00573e60* pLast, int iCount, Output_00573e60& kBuffer,
                         ByKey_00573e60 kLess)
{
    if (iCount <= 32)
    {
        InsertionSort_00575760(pFirst, pLast, kLess, 0);
    }
    else
    {
        int iHalf = (iCount + 1) / 2;
        Record_00573e60* pMid = pFirst + iHalf;
        if (iHalf <= ((std::_Temp_iterator<Block28_00571520>&)kBuffer)._Maxlen())
        {
            BufferedMergeSort_00575760(pFirst, pMid, iHalf, kBuffer, kLess);
            BufferedMergeSort_00575760(pMid, pLast, iCount - iHalf, kBuffer, kLess);
        }
        else
        {
            StableSort_00575cf0(pFirst, pMid, iHalf, kBuffer, kLess);
            StableSort_00575cf0(pMid, pLast, iCount - iHalf, kBuffer, kLess);
        }
        BufferedMerge_00574ca0(pFirst, pMid, pLast, iHalf, iCount - iHalf, kBuffer, kLess);
    }
}
