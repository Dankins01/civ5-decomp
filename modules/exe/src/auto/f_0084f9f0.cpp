// c5d-cflags: -/EHsc -/GL
// The library's fill of raw storage with copies of one element, for an element that holds two lists of its own.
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
// aligned allocator with its pool tag. Only what std::vector needs.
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
struct Pair_0084f9f0
{
    int m_iFirst;
    int m_iSecond;
};
// src: GUESS (confidence: low)
struct Group_0084f9f0
{
    int m_iFirst;
    int m_iSecond;
    std::vector<Pair_0084f9f0, FSTL_Tagged_Allocator<Pair_0084f9f0, 256, 27, 0> > m_kPairs;  // +0x08
    std::vector<int, FSTL_Tagged_Allocator<int, 256, 27, 0> > m_kValues;                 // +0x18
};
// src: LIB [0x004da4f0]
template <> void std::vector<Pair_0084f9f0, FSTL_Tagged_Allocator<Pair_0084f9f0, 256, 27, 0> >::_Xlen();
// src: LIB [0x004da4f0]
template <> void std::vector<int, FSTL_Tagged_Allocator<int, 256, 27, 0> >::_Xlen();

// src: LIB [0x000084f9f0]
template void std::_Uninit_fill_n(Group_0084f9f0*, unsigned int, const Group_0084f9f0&,
                                  FSTL_Tagged_Allocator<Group_0084f9f0, 256, 27, 0>&, std::_Nonscalar_ptr_iterator_tag,
                                  std::_Range_checked_iterator_tag);
