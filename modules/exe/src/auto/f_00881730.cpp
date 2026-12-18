// c5d-cflags: -/EHsc -/GL
// Constructor of an unknown class that holds a hash map of int keys to 8-byte values in
// FireWorks pool 12 (its _Hash constructor is in f_0087f5f0.cpp), two vectors, a critical
// section (set up by CritSec_00813d30::Init when it's constructed) and a third vector. The element types of the
// vectors are stand-ins.
#include <windows.h>
#include <hash_map>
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
// aligned allocator with its pool tag. Only what the hash map needs.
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
struct Value_0087f5f0
{
    // src: GUESS (confidence: low)
    int m_ai[2];
};

// src: GUESS (confidence: low)
class CritSec_00813d30
{
public:
    // src: GUESS (confidence: low)
    CRITICAL_SECTION m_cs;
    // src: GUESS (confidence: high) [0x00813d30]
    CritSec_00813d30* __thiscall Init();
};

// A critical section that sets itself up when constructed.
// src: GUESS (confidence: low)
struct Lock_00881730
{
    Lock_00881730() { m_kSection.Init(); }

    // src: GUESS (confidence: low)
    CritSec_00813d30 m_kSection;
};

// src: GUESS (confidence: low)
class Owner_00881730
{
public:
    Owner_00881730();

private:
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    stdext::hash_map<int, Value_0087f5f0, stdext::hash_compare<int, std::less<int> >,
        FSTL_Tagged_Allocator<std::pair<const int, Value_0087f5f0>, 0, 12> > m_kMap;   // +0x04
    // src: GUESS (confidence: low)
    std::vector<int> m_kVector30;
    // src: GUESS (confidence: low)
    std::vector<int> m_kVector40;
    // src: GUESS (confidence: low)
    Lock_00881730 m_kLock;                      // +0x50
    // src: GUESS (confidence: low)
    std::vector<int> m_kVector68;
};

// src: GUESS (confidence: low) [0x00881730]
Owner_00881730::Owner_00881730()
{
}
