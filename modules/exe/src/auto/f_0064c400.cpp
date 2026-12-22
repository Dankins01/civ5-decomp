// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// stdext::hash_map::operator[] (finds the key, or inserts it with an empty value)
// for unsigned int keys, with FireWorks' tagged allocator in pool 52, emitted on its own. The types are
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
struct Value_0064c400
{
    // Only the last field is set when the entry is new.
    // src: GUESS (confidence: low)
    Value_0064c400() : m_i28(0) {}

    int m_ai[10];  // src: GUESS (confidence: low)
    int m_i28;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef stdext::hash_map<unsigned int, Value_0064c400, stdext::hash_compare<unsigned int, std::less<unsigned int> >,
    FSTL_Tagged_Allocator<std::pair<const unsigned int, Value_0064c400>, 0, 52> > Table_0064c400;

// Always inlined: this table has no copy of its own in the exe.
// src: LIB
template <> __forceinline void stdext::_Hash<stdext::_Hmap_traits<unsigned int, Value_0064c400, stdext::hash_compare<unsigned int, std::less<unsigned int> >,
    FSTL_Tagged_Allocator<std::pair<const unsigned int, Value_0064c400>, 0, 52>, false> >::_Reinsert()
{
    iterator kFirst;
    for (; (kFirst = _List.begin()) != _Get_iter_from_vec(_Vec[0]);)
        _Insert(*kFirst, kFirst);
}

// src: LIB [0x0064c400]
template Table_0064c400::mapped_type& Table_0064c400::operator[](const unsigned int&);
