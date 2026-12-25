// c5d-cflags: -/EHsc -/GL
// std::_Buffered_rotate, a part of stable_sort: swaps two neighbouring runs of records, through the temporary buffer
// if one of them fits.
#include <algorithm>
#include <memory>

// src: GUESS (confidence: low)
struct Record_00572a10 { int m_ai00[16]; };
// src: GUESS (confidence: low)
struct Block64_005715c0 { int m_ai[16]; };
// src: GUESS (confidence: low)
struct Elem64_00570640 { int m_v[16]; };
// src: GUESS (confidence: low)
struct Record_0074d770 { int m_ai00[16]; };
// src: GUESS (confidence: low)
struct Record_00751e50 { int m_ai00[16]; };
typedef std::_Temp_iterator<Record_00572a10> Buffer_00573a10;

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// The game's own operator delete is what frees the temporary buffer.
// src: LIB
template <> __forceinline void std::return_temporary_buffer<Record_00572a10>(Record_00572a10* pBuffer) { FStringFree(pBuffer); }
// src: LIB [0x00572a10]
Buffer_00573a10 CopyRun_00572a10(Record_00572a10* pFirst, Record_00572a10* pLast, Buffer_00573a10 kDest);
// src: LIB
Record_0074d770* CopyRecords_0074d770(const Record_0074d770* pFirst, const Record_0074d770* pLast, Record_0074d770* pDest);
// src: LIB
Record_00751e50* CopyRecordsBackward_00751e50(const Record_00751e50* pFirst, const Record_00751e50* pLast, Record_00751e50* pDest);

// src: LIB [0x00573a10]
Record_00572a10* BufferedRotate_00573a10(Record_00572a10* pFirst, Record_00572a10* pMid, Record_00572a10* pLast, int iCount1, int iCount2, Buffer_00573a10& kBuffer)
{
    if (iCount1 <= iCount2 && iCount1 <= ((std::_Temp_iterator<Block64_005715c0>&)kBuffer)._Maxlen())
    {
        CopyRun_00572a10(pFirst, pMid, kBuffer._Init());
        CopyRecords_0074d770((Record_0074d770*)pMid, (Record_0074d770*)pLast, (Record_0074d770*)pFirst);
        return (Record_00572a10*)CopyRecordsBackward_00751e50((Record_00751e50*)kBuffer._First(), (Record_00751e50*)kBuffer._Last(), (Record_00751e50*)pLast);
    }
    else if (iCount2 <= ((std::_Temp_iterator<Block64_005715c0>&)kBuffer)._Maxlen())
    {
        CopyRun_00572a10(pMid, pLast, kBuffer._Init());
        std::_Copy_backward_opt(pFirst, pMid, pLast, std::_Iter_random(pFirst, pLast), std::_Nonscalar_ptr_iterator_tag(), std::_Range_checked_iterator_tag());
        return std::_Copy_opt(kBuffer._First(), kBuffer._Last(), pFirst, std::_Iter_random(pFirst, pLast), std::_Nonscalar_ptr_iterator_tag(), std::_Range_checked_iterator_tag());
    }
    else
    {
        std::rotate((Elem64_00570640*)pFirst, (Elem64_00570640*)pMid, (Elem64_00570640*)pLast);
        std::advance(pFirst, iCount2);
        return pFirst;
    }
}
