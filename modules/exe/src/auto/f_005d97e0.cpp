// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// stdext::hash_map::operator[] (finds the key, or inserts it with an empty value) for int keys, with FireWorks' tagged
// allocator in pool 21, emitted on its own.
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
struct Value_005d8fe0
{
    // Only the first number is set.
    // src: GUESS (confidence: low)
    Value_005d8fe0() : m_i00(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef stdext::_Hash<stdext::_Hmap_traits<int, Value_005d8fe0, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_005d8fe0>, 0, 21>, false> > Table_005d8fe0;
// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Value_005d8fe0, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_005d8fe0>, 0, 21> > Map_005d97e0;

// The table's lookup is shared by every table with int keys, so it's called under a plain name here.
// src: GUESS (confidence: low)
class Lookup_005d97e0
{
public:
    // src: LIB [0x00456130]
    Table_005d8fe0::iterator LowerBound(const int& iKey);
};
// src: LIB
template <> __forceinline Table_005d8fe0::iterator Table_005d8fe0::lower_bound(const int& iKey)
{
    return reinterpret_cast<Lookup_005d97e0*>(this)->LowerBound(iKey);
}
// The table's list of entries. These two steps are shared with other lists, so they are only declared here.
// src: LIB
typedef std::list<std::pair<const int, Value_005d8fe0>, FSTL_Tagged_Allocator<std::pair<const int, Value_005d8fe0>, 0, 21> > List_005d8fe0;
// src: LIB [0x005d85a0]
template <> void List_005d8fe0::_Splice(const_iterator, List_005d8fe0&, const_iterator, const_iterator, size_type, bool);
// src: LIB [0x005d7fb0]
template <> void List_005d8fe0::_Insert(const_iterator, const value_type&);

// The same table, as f_005d9160.cpp declares it: Clear puts every entry back into its bucket (_Reinsert).
// src: GUESS (confidence: low)
class Table_005d9160
{
public:
    // src: GUESS (confidence: low) [0x005d9160]
    void Clear();
};

// src: GUESS (confidence: low)
template <> inline void Table_005d8fe0::_Reinsert()
{
    reinterpret_cast<Table_005d9160*>(this)->Clear();
}
// src: LIB [0x005d8fe0]
template Table_005d8fe0::_Pairib Table_005d8fe0::_Insert(const value_type&, iterator);

// src: LIB [0x005d97e0]
template Map_005d97e0::mapped_type& Map_005d97e0::operator[](const int&);
