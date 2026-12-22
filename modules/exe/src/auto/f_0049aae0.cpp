// c5d-cflags: -/EHsc -/GL
// Shuts down and destroys an object that holds a set of ids, a lock and a list of pending ids.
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
class Object_0049aae0
{
public:
    // src: GUESS (confidence: low) [0x0049aae0]
    ~Object_0049aae0();
    // src: GUESS (confidence: low) [0x00499e70]
    void Shutdown();

    IdSet_0049aae0 m_kIds;                                            // src: GUESS (confidence: low)
    FCriticalSection m_kLock;                                               // +0x0c, src: GUESS (confidence: low)
    std::vector<int, FSTL_Tagged_Allocator<int, 0, 0> > m_aiPending;        // +0x24, src: GUESS (confidence: low)
};

Object_0049aae0::~Object_0049aae0()
{
    Shutdown();
}
