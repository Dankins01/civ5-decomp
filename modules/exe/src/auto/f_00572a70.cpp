// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Copies a run of records to stable_sort's temporary buffer (std::_Copy_opt with a _Temp_iterator), under a short name.
#include <algorithm>
#include <memory>

// A 28-byte record.
// src: GUESS (confidence: low)
struct Record_00573b80
{
    int m_ai00[7];  // src: GUESS (confidence: low)
};
typedef std::_Temp_iterator<Record_00573b80> Output_00573b80;

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// The game's own operator delete is what frees the temporary buffer.
// src: LIB
template <> __forceinline void std::return_temporary_buffer<Record_00573b80>(Record_00573b80* pBuffer) { FStringFree(pBuffer); }

// src: LIB [0x00572a70]
Output_00573b80 Copy_00572a70(Record_00573b80* pFirst, Record_00573b80* pLast, Output_00573b80 kDest,
                              std::forward_iterator_tag,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag)
{
    for (; pFirst != pLast; ++kDest, ++pFirst)
        *kDest = *pFirst;
    return kDest;
}
