// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Merges sorted runs of records pairwise to stable_sort's temporary buffer (std::_Chunked_merge with an order),
// under a short name.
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
// The copy of one run to the buffer (std::_Copy_opt), under a short name.
// src: LIB [0x00572a70]
Output_00573e60 Copy_00572a70(Record_00573e60* pFirst, Record_00573e60* pLast, Output_00573e60 kDest, std::forward_iterator_tag,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: GUESS (confidence: low)
__forceinline Output_00573e60 CopyRun_00575390(Record_00573e60* pFirst, Record_00573e60* pLast, Output_00573e60 kDest)
{
    return Copy_00572a70(pFirst, pLast, kDest, std::_Iter_random(pFirst, kDest), std::_Ptr_cat(pFirst, kDest), std::_Range_checked_iterator_tag());
}
// src: LIB [0x00573e60]
Output_00573e60 Merge_00573e60(Record_00573e60* pFirst1, Record_00573e60* pLast1, Record_00573e60* pFirst2, Record_00573e60* pLast2,
    Output_00573e60 kDest, ByKey_00573e60 kLess, std::forward_iterator_tag, std::_Range_checked_iterator_tag);
// src: GUESS (confidence: low)
__forceinline Output_00573e60 MergeRuns_00575390(Record_00573e60* pFirst1, Record_00573e60* pLast1, Record_00573e60* pFirst2,
    Record_00573e60* pLast2, Output_00573e60 kDest, ByKey_00573e60 kLess)
{
    return Merge_00573e60(pFirst1, pLast1, pFirst2, pLast2, kDest, kLess, std::_Iter_random(pFirst1, pFirst2, kDest),
        std::_Range_checked_iterator_tag());
}

// src: LIB [0x00575390]
void ChunkedMerge_00575390(Record_00573e60* pFirst, Record_00573e60* pLast, Output_00573e60 kDest, int iChunk, int iCount,
    ByKey_00573e60 kLess, std::_Range_checked_iterator_tag)
{
    for (int iPair = iChunk * 2; iPair <= iCount; iCount -= iPair)
    {
        Record_00573e60* pMiddle = pFirst + iChunk;
        Record_00573e60* pEnd = pMiddle + iChunk;
        kDest = MergeRuns_00575390(pFirst, pMiddle, pMiddle, pEnd, kDest, kLess);
        pFirst = pEnd;
    }
    if (iCount <= iChunk)
    {
        CopyRun_00575390(pFirst, pLast, kDest);
    }
    else
    {
        Record_00573e60* pMiddle = pFirst + iChunk;
        MergeRuns_00575390(pFirst, pMiddle, pMiddle, pLast, kDest, kLess);
    }
}
