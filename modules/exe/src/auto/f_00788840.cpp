// c5d-cflags: -/EHsc -/GL
// std::_Tree::_Buynode(left, parent, right, value, colour) for a std::map from an int to an
// 0x48-byte record, whose nodes come from FireWorks' FSTL_Tagged_Allocator in pool 12, emitted on
// its own: allocates the node, links it and copies the value. The record is a stand-in with the
// right layout and copy; the allocator's block count isn't used by its code, so the 0 in the name
// is a stand-in.
#include <map>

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
struct Block_00788840
{
    // src: GUESS (confidence: low)
    int m_ai[17];
};

// The original copies the record's fields one at a time, the 0x44-byte block in one go.
// src: GUESS (confidence: low)
struct Record_00788840
{
    Record_00788840(const Record_00788840& kOther)
        : m_i00(kOther.m_i00), m_kBlock(kOther.m_kBlock), m_i48(kOther.m_i48), m_b4c(kOther.m_b4c)
    {
    }

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Block_00788840 m_kBlock;
    // src: GUESS (confidence: low)
    int m_i48;
    // src: GUESS (confidence: low)
    bool m_b4c;
};

// src: LIB [0x00788840]
template std::_Tree<std::_Tmap_traits<int, Record_00788840, std::less<int>,
    FSTL_Tagged_Allocator<std::pair<const int, Record_00788840>, 0, 12>, false> >::_Nodeptr
std::_Tree<std::_Tmap_traits<int, Record_00788840, std::less<int>,
    FSTL_Tagged_Allocator<std::pair<const int, Record_00788840>, 0, 12>, false> >::_Buynode(
    _Nodeptr, _Nodeptr, _Nodeptr, const value_type&, char);
