// c5d-cflags: -/EHsc -/GL
// std::vector::erase of a range (VC9 <vector>) for 0xb0-byte records (f_0086e270.cpp): copies the
// tail down and destroys the leftover records.
#include <algorithm>
#include <vector>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every block comes from the aligned
// allocator with the allocator's pool tag and goes back through FireFreeAligned. Where this file
// doesn't show the pool, the 0 in the name is a stand-in, as is the block count.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};

// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}
// src: GUESS (confidence: low)
struct Record_00783150
{
    // src: GUESS (confidence: low)
    Record_00783150(const Record_00783150& kOther);
    // src: GUESS (confidence: low)
    ~Record_00783150();
    // src: GUESS (confidence: low) [0x00782dd0]
    Record_00783150& operator=(const Record_00783150& kOther);

    // src: GUESS (confidence: low)
    void* m_strName;
    // src: GUESS (confidence: low)
    char m_data[0xac];
};

// Built in f_00783150.cpp.
// src: LIB [0x00783150]
template <> void std::_Destroy_range<FSTL_Tagged_Allocator<Record_00783150, 0, 0> >(
    Record_00783150*, Record_00783150*, FSTL_Tagged_Allocator<Record_00783150, 0, 0>&, std::_Nonscalar_ptr_iterator_tag);

// The original's std::_Copy_opt for these records, under the name
// f_0086e270.cpp gives it (it leaves out the three tags).
// src: GUESS (confidence: low) [0x0086e270]
Record_00783150* CopyRecords_0086e270(Record_00783150* first, Record_00783150* last, Record_00783150* dest);
typedef Record_00783150* (*CopyOpt_008706e0)(Record_00783150*, Record_00783150*, Record_00783150*, std::random_access_iterator_tag,
    // src: GUESS (confidence: low)
    std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB
template <> inline Record_00783150* std::_Copy_opt<Record_00783150*, Record_00783150*, std::random_access_iterator_tag>(
    Record_00783150* pFirst, Record_00783150* pLast, Record_00783150* pDest, std::random_access_iterator_tag kTag1,
    std::_Nonscalar_ptr_iterator_tag kTag2, std::_Range_checked_iterator_tag kTag3)
{
    return reinterpret_cast<CopyOpt_008706e0>(CopyRecords_0086e270)(pFirst, pLast, pDest, kTag1, kTag2, kTag3);
}

// src: LIB [0x008706e0]
template std::vector<Record_00783150, FSTL_Tagged_Allocator<Record_00783150, 0, 0> >::iterator std::vector<Record_00783150, FSTL_Tagged_Allocator<Record_00783150, 0, 0> >::erase(
    const_iterator, const_iterator);
