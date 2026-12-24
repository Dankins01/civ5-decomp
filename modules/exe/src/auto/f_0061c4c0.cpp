// c5d-cflags: -/EHsc -/GL
// std::vector::_Insert_n (insert a count of copies of one value) for a vector of 12-byte elements whose storage comes
// from FireWorks' FSTL_Tagged_Allocator in pool 0x35, emitted on its own. The element type is a stand-in of the right
// size, and so is the 0 for the allocator's block count.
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
// src: GUESS (confidence: low)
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
struct Elem_0061c4c0
{
    __forceinline Elem_0061c4c0(const Elem_0061c4c0& o) : m_i00(o.m_i00), m_i04(o.m_i04), m_i08(o.m_i08) {}

    int m_i00;
    int m_i04;
    int m_i08;
};

// Built elsewhere, so these are only declared here.
// src: LIB [0x004c1ad0]
template <> void std::fill(Elem_0061c4c0*, Elem_0061c4c0*, const Elem_0061c4c0&);
// src: LIB [0x004c43f0]
template <> Elem_0061c4c0* stdext::_Unchecked_move_backward(Elem_0061c4c0*, Elem_0061c4c0*, Elem_0061c4c0*);
// src: LIB [0x00618880]
template <> Elem_0061c4c0* stdext::unchecked_uninitialized_copy(Elem_0061c4c0*, Elem_0061c4c0*, Elem_0061c4c0*, FSTL_Tagged_Allocator<Elem_0061c4c0, 0, 0x35>&);

// src: LIB [0x0061c4c0]
template void std::vector<Elem_0061c4c0, FSTL_Tagged_Allocator<Elem_0061c4c0, 0, 0x35> >::_Insert_n(
    const_iterator, size_type, const Elem_0061c4c0&);
