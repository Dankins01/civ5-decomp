// c5d-cflags: -/EHsc -/GL
// Copies a run of records to stable_sort's temporary buffer (std::copy to a _Temp_iterator), under a short name.
#include <algorithm>
#include <memory>

// A 64-byte record.
// src: GUESS (confidence: low)
struct Record_00572a10
{
    int m_ai00[16];               // src: GUESS (confidence: low)
};
typedef std::_Temp_iterator<Record_00572a10> Output_00572a10;

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// The game's own operator delete is what frees the temporary buffer.
// src: LIB
template <> __forceinline void std::return_temporary_buffer<Record_00572a10>(Record_00572a10* pBuffer) { FStringFree(pBuffer); }
// The copy itself (std::_Copy_opt), under a short name.
// src: LIB [0x00571890]
Output_00572a10 Copy_00571890(Record_00572a10* pFirst, Record_00572a10* pLast, Output_00572a10 kDest, std::forward_iterator_tag,
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);

// src: LIB [0x00572a10]
Output_00572a10 CopyRun_00572a10(Record_00572a10* pFirst, Record_00572a10* pLast, Output_00572a10 kDest)
{
    return Copy_00571890(pFirst, pLast, kDest, std::_Iter_random(pFirst, kDest), std::_Ptr_cat(pFirst, kDest), std::_Range_checked_iterator_tag());
}
