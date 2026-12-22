// c5d-cflags: -/GL
// Resets the object: empties its three sets of ids (std::set::clear, which frees the nodes with
// _Erase), then puts its count, flag and value back to zero and its two modes back to 2.
#include <set>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every block comes from the aligned
// allocator with the allocator's pool tag and goes back through FireFreeAligned. Where this file
// doesn't show the pool, the 0 in the name is a stand-in, as is the block count.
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
class IdSets_00689910
{
public:
    // src: GUESS (confidence: low) [0x00689910]
    void Reset();

    // src: GUESS (confidence: low)
    std::set<unsigned int, std::less<unsigned int>, FSTL_Tagged_Allocator<unsigned int, 0, 0> > m_kFirst;   // +0x00
    // src: GUESS (confidence: low)
    std::set<unsigned int, std::less<unsigned int>, FSTL_Tagged_Allocator<unsigned int, 0, 0> > m_kSecond;  // +0x0c
    // src: GUESS (confidence: low)
    std::set<unsigned int, std::less<unsigned int>, FSTL_Tagged_Allocator<unsigned int, 0, 0> > m_kThird;   // +0x18
    // src: GUESS (confidence: low)
    int m_iCount;                      // +0x24
    // src: GUESS (confidence: low)
    int m_iModeA;                      // +0x28
    // src: GUESS (confidence: low)
    int m_iModeB;                      // +0x2c
    int m_ai30[0x10];
    // src: GUESS (confidence: low)
    bool m_bFlag;                      // +0x70
    // src: GUESS (confidence: low)
    int m_iValue;                      // +0x74
};

void IdSets_00689910::Reset()
{
    m_kFirst.clear();
    m_kSecond.clear();
    m_kThird.clear();
    m_iCount = 0;
    m_bFlag = false;
    m_iValue = 0;
    m_iModeA = 2;
    m_iModeB = 2;
}
