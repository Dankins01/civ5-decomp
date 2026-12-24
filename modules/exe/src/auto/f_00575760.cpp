// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sorts runs of 28-byte records with a temporary buffer (std::_Buffered_merge_sort with an order), under a short name.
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

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// The game's own operator delete is what frees the temporary buffer.
// src: LIB
template <> __forceinline void std::return_temporary_buffer<Record_00573e60>(Record_00573e60* pBuffer) { FStringFree(pBuffer); }
// The library's pieces, each under a short name.
// src: LIB [0x00572960]
void InsertionSort_00575760(Record_00573e60* pFirst, Record_00573e60* pLast, ByKey_00573e60 kLess, Record_00573e60*);
// src: LIB [0x00575390]
void ChunkedMerge_00575390(Record_00573e60* pFirst, Record_00573e60* pLast, Output_00573e60 kDest, int iChunk,
                           int iCount,
    ByKey_00573e60 kLess, std::_Range_checked_iterator_tag);
// src: LIB [0x00573d90]
void ChunkedMergeBack_00575760(Record_00573e60* pFirst, Record_00573e60* pLast, Record_00573e60* pDest, int iChunk,
                               int iCount,
    ByKey_00573e60 kLess, std::_Range_checked_iterator_tag);

// src: LIB
__forceinline void ChunkedMerge(Record_00573e60* pFirst, Record_00573e60* pLast, Output_00573e60 kDest, int iChunk,
                                int iCount,
    ByKey_00573e60 kLess)
{
    ChunkedMerge_00575390(pFirst, pLast, kDest, iChunk, iCount, kLess, std::_Range_checked_iterator_tag());
}

// src: LIB [0x00575760]
void BufferedMergeSort_00575760(Record_00573e60* pFirst, Record_00573e60* pLast, int iCount, Output_00573e60& kBuffer,
                                ByKey_00573e60 kLess)
{
    Record_00573e60* pMiddle = pFirst;
    for (int iLeft = iCount; iLeft >= 32; iLeft -= 32)
    {
        Record_00573e60* pEnd = pMiddle + 32;
        InsertionSort_00575760(pMiddle, pEnd, kLess, 0);
        pMiddle = pEnd;
    }
    InsertionSort_00575760(pMiddle, pLast, kLess, 0);
    for (int iChunk = 32; iChunk < iCount; iChunk *= 2)
    {
        ChunkedMerge(pFirst, pLast, kBuffer._Init(), iChunk, iCount, kLess);
        ChunkedMergeBack_00575760(kBuffer._First(), kBuffer._Last(), pFirst, iChunk *= 2, iCount, kLess,
                                  std::_Range_checked_iterator_tag());
    }
}
