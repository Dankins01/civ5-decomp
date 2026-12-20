// c5d-cflags: -/EHsc -/GL
// std::_Tree::insert of one value (find where it goes; if an equal element is already there,
// return it, else link a new node in) for the same tree as the _Insert it calls, whose file
// this one copies.
// The tree orders its elements as unsigned numbers (the compare is unsigned).
#include <set>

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
struct Elem_0067ed50
{
    // The original copies the three fields one at a time rather than as one 12-byte block.
    Elem_0067ed50(const Elem_0067ed50& kOther)
        : m_ui0(kOther.m_ui0), m_i4(kOther.m_i4), m_i8(kOther.m_i8)
    {
    }

    bool operator<(const Elem_0067ed50& kOther) const { return m_ui0 < kOther.m_ui0; }

    // src: GUESS (confidence: low)
    unsigned int m_ui0;
    // src: GUESS (confidence: low)
    int m_i4;
    // src: GUESS (confidence: low)
    int m_i8;
};

// src: LIB [0x0067ed50]
template std::_Tree<std::_Tset_traits<Elem_0067ed50, std::less<Elem_0067ed50>,
    FSTL_Tagged_Allocator<Elem_0067ed50, 0, 19>, false> >::iterator
std::_Tree<std::_Tset_traits<Elem_0067ed50, std::less<Elem_0067ed50>,
    FSTL_Tagged_Allocator<Elem_0067ed50, 0, 19>, false> >::_Insert(
    bool, _Nodeptr, const value_type&);

// src: LIB [0x00680aa0]
template std::_Tree<std::_Tset_traits<Elem_0067ed50, std::less<Elem_0067ed50>,
    FSTL_Tagged_Allocator<Elem_0067ed50, 0, 19>, false> >::_Pairib
std::_Tree<std::_Tset_traits<Elem_0067ed50, std::less<Elem_0067ed50>,
    FSTL_Tagged_Allocator<Elem_0067ed50, 0, 19>, false> >::insert(const value_type&);
