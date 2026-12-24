// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// stdext::_Hash::_Insert (links a value into its bucket, or returns the entry already there)
// for int keys, with FireWorks' tagged allocator in pool 12, emitted on its own. The types are
// declared as in f_0064c1d0.cpp.
#include <hash_map>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what this file needs.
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
struct Value_00842480
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: GUESS (confidence: low)
typedef stdext::_Hash<stdext::_Hmap_traits<int, Value_00842480, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_00842480>, 0, 12>, false> > Table_00842480;

// The table's list of entries. These two steps are shared with other lists, so they are only declared here.
// src: LIB
typedef std::list<std::pair<const int, Value_00842480>, FSTL_Tagged_Allocator<std::pair<const int, Value_00842480>, 0, 12> > List_00842480;
// src: LIB [0x00842390]
template <> void List_00842480::_Splice(const_iterator, List_00842480&, const_iterator, const_iterator, size_type, bool);
// src: LIB [0x00841f50]
template <> void List_00842480::_Insert(const_iterator, const value_type&);

// The same table, as f_00842600.cpp declares it: Clear puts every entry back into its bucket (_Reinsert).
// src: GUESS (confidence: low)
class Table_00842600
{
public:
    // src: GUESS (confidence: low) [0x00842600]
    void Clear();
};

// src: GUESS (confidence: low)
template <> inline void Table_00842480::_Reinsert()
{
    reinterpret_cast<Table_00842600*>(this)->Clear();
}

// src: LIB [0x00842480]
template Table_00842480::_Pairib Table_00842480::_Insert(const value_type&, iterator);
