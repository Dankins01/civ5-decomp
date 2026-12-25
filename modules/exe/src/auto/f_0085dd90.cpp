// c5d-cflags: -/EHsc -/GL
// stdext::_Hash::_Insert (links a value into its bucket, or returns the entry already there)
// for unsigned int keys, with FireWorks' tagged allocator in pool 24, emitted on its own. The types are
// declared as in f_0085d640.cpp.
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
struct Value_0085d2c0
{
    // src: GUESS (confidence: low) [0x00860770]
    Value_0085d2c0();
    // An empty destructor, out of line (the linker merged it with others at this address).
    // src: GUESS (confidence: medium) [0x0085b020]
    ~Value_0085d2c0();

    // src: GUESS (confidence: low)
    int m_ai[19];
};

// src: GUESS (confidence: low)
typedef stdext::_Hash<stdext::_Hmap_traits<unsigned int, Value_0085d2c0, stdext::hash_compare<unsigned int,
    std::less<unsigned int> >,
    FSTL_Tagged_Allocator<std::pair<const unsigned int, Value_0085d2c0>, 0, 24>, false> > Table_0085d2c0;

// Always inlined: this table has no copy of its own in the exe.
// src: LIB
template <> __forceinline void Table_0085d2c0::_Reinsert()
{
    iterator kFirst;
    for (; (kFirst = _List.begin()) != _Get_iter_from_vec(_Vec[0]);)
        _Insert(*kFirst, kFirst);
}

// src: GUESS (confidence: low)
typedef stdext::hash_map<unsigned int, Value_0085d2c0, stdext::hash_compare<unsigned int, std::less<unsigned int> >,
    FSTL_Tagged_Allocator<std::pair<const unsigned int, Value_0085d2c0>, 0, 24> > Map_0085dd90;
// src: LIB [0x0085dd90]
template Map_0085dd90::mapped_type& Map_0085dd90::operator[](const unsigned int&);
