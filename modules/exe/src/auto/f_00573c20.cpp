// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::_Buffered_rotate, a part of stable_sort: swaps two neighbouring runs of records, through the temporary buffer
// if one of them fits.
#include <algorithm>
#include <memory>

// src: GUESS (confidence: low)
struct Record_00573b80 { int m_ai00[7]; };
// src: GUESS (confidence: low)
struct Block28_00571520 { int m_ai[7]; };
// src: GUESS (confidence: low)
struct Block28_00570720 { int m_v[7]; };
// src: GUESS (confidence: low)
struct Record_0049b3e0 { int m_ai00[7]; };
// src: GUESS (confidence: low)
struct Record_006f25b0 { int m_ai00[7]; };
typedef std::_Temp_iterator<Record_00573b80> Buffer_00573c20;

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// The game's own operator delete is what frees the temporary buffer.
// src: LIB
template <> __forceinline void std::return_temporary_buffer<Record_00573b80>(Record_00573b80* pBuffer) { FStringFree(pBuffer); }
// src: LIB [0x00573b80]
Buffer_00573c20 CopyRun_00573b80(Record_00573b80* pFirst, Record_00573b80* pLast, Buffer_00573c20 kDest);
// src: LIB
Record_0049b3e0* CopyRecords_0049b3e0(const Record_0049b3e0* pFirst, const Record_0049b3e0* pLast, Record_0049b3e0* pDest);
// src: LIB
Record_006f25b0* CopyRecordsBackward_006f25b0(const Record_006f25b0* pFirst, const Record_006f25b0* pLast, Record_006f25b0* pDest);

// src: LIB [0x00573c20]
Record_00573b80* BufferedRotate_00573c20(Record_00573b80* pFirst, Record_00573b80* pMid, Record_00573b80* pLast, int iCount1, int iCount2, Buffer_00573c20& kBuffer)
{
    if (iCount1 <= iCount2 && iCount1 <= ((std::_Temp_iterator<Block28_00571520>&)kBuffer)._Maxlen())
    {
        CopyRun_00573b80(pFirst, pMid, kBuffer._Init());
        CopyRecords_0049b3e0((Record_0049b3e0*)pMid, (Record_0049b3e0*)pLast, (Record_0049b3e0*)pFirst);
        return (Record_00573b80*)CopyRecordsBackward_006f25b0((Record_006f25b0*)kBuffer._First(), (Record_006f25b0*)kBuffer._Last(), (Record_006f25b0*)pLast);
    }
    else if (iCount2 <= ((std::_Temp_iterator<Block28_00571520>&)kBuffer)._Maxlen())
    {
        CopyRun_00573b80(pMid, pLast, kBuffer._Init());
        std::_Copy_backward_opt(pFirst, pMid, pLast, std::_Iter_random(pFirst, pLast), std::_Nonscalar_ptr_iterator_tag(), std::_Range_checked_iterator_tag());
        return std::_Copy_opt(kBuffer._First(), kBuffer._Last(), pFirst, std::_Iter_random(pFirst, pLast), std::_Nonscalar_ptr_iterator_tag(), std::_Range_checked_iterator_tag());
    }
    else
    {
        std::rotate((Block28_00570720*)pFirst, (Block28_00570720*)pMid, (Block28_00570720*)pLast);
        std::advance(pFirst, iCount2);
        return pFirst;
    }
}
