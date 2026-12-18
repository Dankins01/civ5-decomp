// c5d-cflags: -/EHsc -/GL
// An unknown object's constructor: a stdext::hash_map<int, Value_005a5e20> with FireWorks'
// tagged allocator (its _Hash constructor is f_005a5e20.cpp), then an empty list and two
// zeroed fields. The names are stand-ins; the declarations are the same as in f_005a5e20.cpp.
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
struct Value_005a5e20
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Value_005a5e20, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_005a5e20>, 0, 52> > ValueMap_005a9a80;

// The same layout as FireWorks' BaseVector (pointer, size, capacity). Its constructor works
// like FFastVector's: everything is zeroed first, then the store pointer is set again (there,
// from an empty allocation), which puts that store last.
// src: GUESS (confidence: low)
struct IdList_005a9a80
{
    IdList_005a9a80() : m_uiCount(0), m_uiCapacity(0), m_piIds(0) { m_piIds = 0; }

    // src: GUESS (confidence: low)
    int* m_piIds;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};

// src: GUESS (confidence: low)
class Owner_005a9a80
{
public:
    Owner_005a9a80();

private:
    // src: GUESS (confidence: low)
    ValueMap_005a9a80 m_kValues;        // +0x00
    // src: GUESS (confidence: low)
    IdList_005a9a80 m_kIds;             // +0x2c
    // src: GUESS (confidence: low)
    int m_i38;                          // +0x38
    // src: GUESS (confidence: low)
    int m_i3c;                          // +0x3c
};

// src: GUESS (confidence: low) [0x005a9a80]
Owner_005a9a80::Owner_005a9a80()
    : m_i38(0), m_i3c(0)
{
}
