// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sorts 28-byte records by key and keeps equal ones in order (std::stable_sort with an order), under a short name.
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
// src: LIB [0x00575cf0]
void StableSort_00575cf0(Record_00573e60* pFirst, Record_00573e60* pLast, int iCount, Output_00573e60& kBuffer,
                         ByKey_00573e60 kLess);
// src: LIB [0x00576db0]
void StableSort_00576db0(Record_00573e60* pFirst, Record_00573e60* pLast, int*, Record_00573e60*, ByKey_00573e60 kLess)
{
    int iCount = (int)(pLast - pFirst);
    Output_00573e60 kBuffer((iCount + 1) / 2);
    StableSort_00575cf0(pFirst, pLast, iCount, kBuffer, kLess);
}
