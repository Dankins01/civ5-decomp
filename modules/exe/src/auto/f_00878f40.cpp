// c5d-cflags: -/EHsc -/GL
// std::vector::reserve for 176-byte records whose storage comes from FireWorks' FSTL_Tagged_Allocator in pool 12. The
// allocator's block count isn't used by its code, so the 0 in the name is a stand-in.
// c5d-review: calls UninitCopy_0086eb90 through a pointer with the library helper's own parameters, because that name is
// too long to declare; its file has the function without the three parameters it doesn't use.
#include <vector>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::set needs.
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
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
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
struct Record_00878f40
{
    Record_00878f40(const Record_00878f40& kOther);
    ~Record_00878f40();
    int m_ai[0x2c];  // src: GUESS (confidence: low)
};

// The copy into the new block, as f_0086eb90.cpp has it.
// src: GUESS (confidence: low)
struct Record_00782eb0;
// src: GUESS (confidence: low)
struct Iter_0086eb90
{
    Record_00782eb0* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0086eb90]
Record_00782eb0* UninitCopy_0086eb90(Iter_0086eb90 kFirst, Iter_0086eb90 kLast, Record_00782eb0* pDest);
// src: LIB
template <> __forceinline Record_00878f40* std::_Uninit_copy(std::vector<Record_00878f40, FSTL_Tagged_Allocator<Record_00878f40, 0, 12> >::iterator kFirst, std::vector<Record_00878f40, FSTL_Tagged_Allocator<Record_00878f40, 0, 12> >::iterator kLast, Record_00878f40* pDest, FSTL_Tagged_Allocator<Record_00878f40, 0, 12>& kAlloc, std::_Nonscalar_ptr_iterator_tag kScalar, std::_Range_checked_iterator_tag kChecked)
{
    typedef Record_00878f40* (*Copy_00878f40)(std::vector<Record_00878f40, FSTL_Tagged_Allocator<Record_00878f40, 0, 12> >::iterator, std::vector<Record_00878f40, FSTL_Tagged_Allocator<Record_00878f40, 0, 12> >::iterator, Record_00878f40*, FSTL_Tagged_Allocator<Record_00878f40, 0, 12>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
    return ((Copy_00878f40)UninitCopy_0086eb90)(kFirst, kLast, pDest, kAlloc, kScalar, kChecked);
}

// Built in other files, so these are only declared here.
// src: LIB [0x00783150]
template <> void std::_Destroy_range<FSTL_Tagged_Allocator<Record_00878f40, 0, 12> >(Record_00878f40*, Record_00878f40*, FSTL_Tagged_Allocator<Record_00878f40, 0, 12>&, std::_Nonscalar_ptr_iterator_tag);
// src: LIB [0x004da4f0]
template <> void std::vector<Record_00878f40, FSTL_Tagged_Allocator<Record_00878f40, 0, 12> >::_Xlen();

// src: LIB [0x00878f40]
template void std::vector<Record_00878f40, FSTL_Tagged_Allocator<Record_00878f40, 0, 12> >::reserve(size_type);
