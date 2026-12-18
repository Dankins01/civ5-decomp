// c5d-cflags: -/EHsc -/GL
// std::list::_Buynode(next, prev, value) for a list of 16-byte elements whose nodes come from
// FireWorks' FSTL_Tagged_Allocator in pool 21, emitted on its own: allocates the node, links it and
// copies the value. The element type is a stand-in with the right layout and copy; the allocator's
// block count isn't used by its code, so the 0 in the name is a stand-in too.
#include <list>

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

// The original copies the four fields one at a time rather than as one 16-byte block.
// src: GUESS (confidence: low)
struct Elem_005cd000
{
    Elem_005cd000(const Elem_005cd000& kOther)
        : m_i0(kOther.m_i0), m_i4(kOther.m_i4), m_i8(kOther.m_i8), m_ic(kOther.m_ic)
    {
    }

    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i4;
    // src: GUESS (confidence: low)
    int m_i8;
    // src: GUESS (confidence: low)
    int m_ic;
};

// src: LIB [0x005cd000]
template std::list<Elem_005cd000, FSTL_Tagged_Allocator<Elem_005cd000, 0, 21> >::_Nodeptr
std::list<Elem_005cd000, FSTL_Tagged_Allocator<Elem_005cd000, 0, 21> >::_Buynode(
    _Nodeptr, _Nodeptr, const Elem_005cd000&);
