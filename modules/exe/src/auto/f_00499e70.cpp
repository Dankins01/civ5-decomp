// c5d-cflags: -/EHsc -/GL
// Shuts an object down that holds a set of ids, a lock and a list of blocks: gives the blocks back and empties both.
#include <set>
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
// aligned allocator with its pool tag. Only what std::set needs.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
// src: GUESS (confidence: low)
class FSTL_Tagged_Allocator
{
public:
    // src: GUESS (confidence: low)
    typedef T value_type;
    // src: GUESS (confidence: low)
    typedef T* pointer;
    // src: GUESS (confidence: low)
    typedef const T* const_pointer;
    // src: GUESS (confidence: low)
    typedef T& reference;
    // src: GUESS (confidence: low)
    typedef const T& const_reference;
    // src: GUESS (confidence: low)
    typedef size_t size_type;
    // src: GUESS (confidence: low)
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        // src: GUESS (confidence: low)
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    // src: GUESS (confidence: low)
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
// src: GUESS (confidence: low)
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}

// src: GUESS (confidence: low)
struct Less_0049aae0
{
    // src: GUESS (confidence: low)
    bool operator()(int iA, int iB) const { return iA < iB; }
};

// src: GUESS (confidence: medium)
class FCriticalSection
{
public:
    // src: GUESS (confidence: low)
    ~FCriticalSection() { Delete(); }
    // src: GUESS (confidence: medium) [0x0045e100]
    void Delete();
    // src: GUESS (confidence: low) [0x0045e110]
    void Enter();
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
    // src: GUESS (confidence: low)
    char m_ac[0x18];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef std::set<int, Less_0049aae0, FSTL_Tagged_Allocator<int, 0, 0> > IdSet_0049aae0;
// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tset_traits<int, Less_0049aae0, FSTL_Tagged_Allocator<int, 0, 0>, false> > IdTree_0049aae0;

// The set's range erase is compiled elsewhere, so it is only declared here.
// src: LIB [0x00497550]
template <> IdTree_0049aae0::iterator IdTree_0049aae0::erase(const_iterator, const_iterator);

// src: GUESS (confidence: low)
// src: LIB [0x005114a0]
template <> void IdTree_0049aae0::_Erase(_Nodeptr);
// src: GUESS (confidence: low)
class Object_0049aae0
{
public:
    // src: GUESS (confidence: low) [0x0049aae0]
    ~Object_0049aae0();
    // src: GUESS (confidence: low) [0x00499e70]
    void Shutdown();

    // src: GUESS (confidence: low)
    IdSet_0049aae0 m_kIds;                                            // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    FCriticalSection m_kLock;                                               // +0x0c, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    std::vector<void*, FSTL_Tagged_Allocator<void*, 0, 0> > m_apvBlocks;  // +0x24, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiStep;  // +0x34, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00499e70]
void Object_0049aae0::Shutdown()
{
    m_kLock.Enter();
    std::vector<void*, FSTL_Tagged_Allocator<void*, 0, 0> >::iterator itEnd = m_apvBlocks.end();
    for (std::vector<void*, FSTL_Tagged_Allocator<void*, 0, 0> >::iterator it = m_apvBlocks.begin(); it != itEnd; ++it)
        operator delete(*it);
    m_kIds.clear();
    m_apvBlocks.clear();
    m_uiStep = 0x4000;
    m_kLock.Leave();
}
