// c5d-cflags: -/EHsc -/GL
// std::vector::reserve for a vector of 0x1c-byte elements whose storage comes from FireWorks' FSTL_Tagged_Allocator
// in pool 12, emitted on its own. The element type is a stand-in of the right size. The allocator's block count isn't
// used by its code, so the 0 in the name is a stand-in too.

#include <vector>
#include <memory>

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
struct Elem_00876fc0
{
    // src: GUESS (confidence: low)
    Elem_00876fc0(const Elem_00876fc0& kOther);
    // src: GUESS (confidence: low)
    ~Elem_00876fc0();

    int m_ai[7];  // src: GUESS (confidence: low)
};
typedef FSTL_Tagged_Allocator<Elem_00876fc0, 0, 12> Alloc_00876fc0;
typedef std::vector<Elem_00876fc0, Alloc_00876fc0> Vector_00876fc0;
// Built in files of their own.
// src: LIB [0x0086ea90]
template <> void Vector_00876fc0::_Destroy(Elem_00876fc0*, Elem_00876fc0*);
// The copying is under the name f_00876580.cpp gives it; the original passes it the allocator and the tags as well.
struct Element_00876580;
struct Iter_00876580;
// src: GUESS (confidence: medium) [0x00876580]
Element_00876580* UninitCopy_00876580(Iter_00876580 kFirst, Iter_00876580 kLast, Element_00876580* pDest);
// src: LIB
template <> inline Elem_00876fc0* std::_Uninit_copy<Vector_00876fc0::iterator, Elem_00876fc0*,
    Alloc_00876fc0>(Vector_00876fc0::iterator kFirst, Vector_00876fc0::iterator kLast, Elem_00876fc0* pDest,
                    Alloc_00876fc0& kAlloc, std::_Nonscalar_ptr_iterator_tag kTag,
                        std::_Range_checked_iterator_tag kRange)
{
    typedef Elem_00876fc0* (*CopyFunction)(Vector_00876fc0::iterator, Vector_00876fc0::iterator, Elem_00876fc0*,
                                           Alloc_00876fc0&, std::_Nonscalar_ptr_iterator_tag,
                                               std::_Range_checked_iterator_tag);
    return ((CopyFunction)UninitCopy_00876580)(kFirst, kLast, pDest, kAlloc, kTag, kRange);
}
// src: LIB [0x004da4f0]
template <> void Vector_00876fc0::_Xlen();
// src: LIB [0x00876fc0]
template void Vector_00876fc0::reserve(size_type);
