// c5d-cflags: -/EHsc -/GL
// Copies a run of records to stable_sort's temporary buffer (std::_Copy_opt with a _Temp_iterator), under a short name.
#include <algorithm>
#include <memory>

// A 64-byte record.
// src: GUESS (confidence: low)
struct Record_00572a10
{
    int m_ai00[16];  // src: GUESS (confidence: low)
};
typedef std::_Temp_iterator<Record_00572a10> Output_00572a10;

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// The game's own operator delete is what frees the temporary buffer.
// src: LIB
template <> __forceinline void std::return_temporary_buffer<Record_00572a10>(Record_00572a10* pBuffer) { FStringFree(pBuffer); }

// src: LIB [0x00571890]
Output_00572a10 Copy_00571890(Record_00572a10* pFirst, Record_00572a10* pLast, Output_00572a10 kDest,
                              std::forward_iterator_tag,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag)
{
    for (; pFirst != pLast; ++kDest, ++pFirst)
        *kDest = *pFirst;
    return kDest;
}
