// c5d-cflags: -/EHsc -/GL
// std::vector::_Insert_n (insert a count of copies of one value) for 68-byte elements, whose storage comes from FireWorks'
// FSTL_Tagged_Allocator in pool 27. The copy, fill and move helpers are shared with other element types and built in
// their own files.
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
struct El_008561d0
{
    // src: GUESS (confidence: low) [0x008529f0]
    El_008561d0(const El_008561d0& kOther);
    int m_ai[17];  // src: GUESS (confidence: low)
};

// src: LIB
typedef std::vector<El_008561d0, FSTL_Tagged_Allocator<El_008561d0, 0, 27> > Vector_008561d0;
// Built in other files, so these are only declared here.
// src: LIB [0x00854900]
template <> El_008561d0* Vector_008561d0::_Ufill(El_008561d0*, size_type, const El_008561d0&);
// src: LIB [0x00852b50]
template <> El_008561d0* std::_Uninit_copy<El_008561d0*, El_008561d0*, FSTL_Tagged_Allocator<El_008561d0, 0, 27> >(El_008561d0*, El_008561d0*, El_008561d0*, FSTL_Tagged_Allocator<El_008561d0, 0, 27>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x008532a0]
template <> void std::fill<El_008561d0*, El_008561d0>(El_008561d0*, El_008561d0*, const El_008561d0&);
// src: LIB [0x00853f10]
template <> El_008561d0* stdext::_Unchecked_move_backward<El_008561d0*, El_008561d0*>(El_008561d0*, El_008561d0*, El_008561d0*);
// src: LIB [0x008529c0]
template <> El_008561d0* FSTL_Tagged_Allocator<El_008561d0, 0, 27>::allocate(size_type);

// src: LIB [0x008561d0]
template void Vector_008561d0::_Insert_n(const_iterator, size_type, const El_008561d0&);
