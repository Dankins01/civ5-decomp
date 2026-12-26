// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Merges two sorted runs in place, with the buffer as far as it goes (std::_Buffered_merge with an order), under a
// short name.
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
// src: GUESS (confidence: low)
struct Record_00573b80
{
    int m_ai[7];  // src: GUESS (confidence: low)
};
typedef std::_Temp_iterator<Record_00573b80> Buffer_00573c20;
struct Record1C_0077cab0;
struct Record_00572b10;
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// The game's own operator delete is what frees the temporary buffer.
// src: LIB
template <> __forceinline void std::return_temporary_buffer<Record_00573b80>(Record_00573b80* pBuffer) { FStringFree(pBuffer); }
// src: GUESS (confidence: low) [0x00571660]
void SwapRecords_0077cab0(Record1C_0077cab0& kA, Record1C_0077cab0& kB);
// src: LIB [0x00573b80]
Buffer_00573c20 CopyRun_00573b80(Record_00573b80* pFirst, Record_00573b80* pLast, Buffer_00573c20 kDest);
// src: LIB [0x00573be0]
Record_00572b10* Merge_00573be0(Record_00572b10* pFirst1, Record_00572b10* pLast1, Record_00572b10* pFirst2,
                                Record_00572b10* pLast2, Record_00572b10* pDest, Record_00572b10* pExtra);
// src: LIB [0x00571710]
Record_00573e60* MergeBackward_00574ca0(Record_00573e60* pFirst1, Record_00573e60* pLast1, Record_00573e60* pFirst2,
                                        Record_00573e60* pLast2, Record_00573e60* pDest, ByKey_00573e60 kLess,
                                            std::_Range_checked_iterator_tag);
// src: LIB [0x005717a0]
Record_00573e60* LowerBound_00574ca0(Record_00573e60* pFirst, Record_00573e60* pLast, const Record_00573e60& kValue,
                                     ByKey_00573e60 kLess, int*);
// src: LIB [0x00571800]
Record_00573e60* UpperBound_00574ca0(Record_00573e60* pFirst, Record_00573e60* pLast, const Record_00573e60& kValue,
                                     ByKey_00573e60 kLess, int*);
// src: LIB [0x00573c20]
Record_00573b80* BufferedRotate_00573c20(Record_00573b80* pFirst, Record_00573b80* pMid, Record_00573b80* pLast,
                                         int iCount1, int iCount2, Buffer_00573c20& kBuffer);
// src: LIB [0x00574ca0]
void BufferedMerge_00574ca0(Record_00573e60* pFirst, Record_00573e60* pMid, Record_00573e60* pLast, int iCount1,
                            int iCount2, Output_00573e60& kBuffer, ByKey_00573e60 kLess)
{
    if (iCount1 + iCount2 == 2)
    {
        if (kLess(*pMid, *pFirst))
            SwapRecords_0077cab0(*(Record1C_0077cab0*)pFirst, *(Record1C_0077cab0*)pMid);
    }
    else if (iCount1 <= iCount2 && iCount1 <= ((std::_Temp_iterator<Block28_00571520>&)kBuffer)._Maxlen())
    {
        CopyRun_00573b80((Record_00573b80*)pFirst, (Record_00573b80*)pMid, ((Buffer_00573c20&)kBuffer)._Init());
        Merge_00573be0((Record_00572b10*)kBuffer._First(), (Record_00572b10*)kBuffer._Last(), (Record_00572b10*)pMid,
            (Record_00572b10*)pLast, (Record_00572b10*)pFirst, *(Record_00572b10**)&kLess);
    }
    else if (iCount2 <= ((std::_Temp_iterator<Block28_00571520>&)kBuffer)._Maxlen())
    {
        CopyRun_00573b80((Record_00573b80*)pMid, (Record_00573b80*)pLast, ((Buffer_00573c20&)kBuffer)._Init());
        MergeBackward_00574ca0(pFirst, pMid, kBuffer._First(), kBuffer._Last(), pLast, kLess,
                               std::_Range_checked_iterator_tag());
    }
    else
    {
        Record_00573e60* pFirstN;
        Record_00573e60* pLastN;
        int iCount1N;
        int iCount2N;
        if (iCount2 < iCount1)
        {
            iCount1N = iCount1 / 2;
            pFirstN = pFirst;
            std::advance(pFirstN, iCount1N);
            pLastN = LowerBound_00574ca0(pMid, pLast, *pFirstN, kLess, 0);
            iCount2N = (int)(pLastN - pMid);
        }
        else
        {
            iCount2N = iCount2 / 2;
            pLastN = pMid;
            std::advance(pLastN, iCount2N);
            pFirstN = UpperBound_00574ca0(pFirst, pMid, *pLastN, kLess, 0);
            iCount1N = (int)(pFirstN - pFirst);
        }
        Record_00573e60* pMidN = (Record_00573e60*)BufferedRotate_00573c20((Record_00573b80*)pFirstN,
                (Record_00573b80*)pMid,
            (Record_00573b80*)pLastN, iCount1 - iCount1N, iCount2N, (Buffer_00573c20&)kBuffer);
        BufferedMerge_00574ca0(pFirst, pFirstN, pMidN, iCount1N, iCount2N, kBuffer, kLess);
        BufferedMerge_00574ca0(pMidN, pLastN, pLast, iCount1 - iCount1N, iCount2 - iCount2N, kBuffer, kLess);
    }
}
