// c5d-cflags: -/EHsc -/GL
// Constructor: version 8 and an empty set of 8-byte elements in FSTL pool 19 (its _Tree::_Init
// is 0x00627870, with the types as in f_00627870.cpp), then registers its two net handlers.
#include <set>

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
struct Elem_00627870
{
    // src: GUESS (confidence: low)
    int m_ai[2];

    bool operator<(const Elem_00627870& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

// What PostNetSession_0049ad80 and PostNetSession_004d88c0 are handed (f_0049ad80.cpp takes it
// as an int): the object a handler runs on and the handler. The first field isn't set here.
// src: GUESS (confidence: low)
struct NetHandler_004d8950
{
    // src: GUESS (confidence: low)
    int m_iReserved;
    // src: GUESS (confidence: low)
    void* m_pObject;
    // src: GUESS (confidence: low)
    void (*m_pfnHandler)(void*);
};

// src: GUESS (confidence: low) [0x004d88c0]
void RegisterNetHandlerA_004d88c0(NetHandler_004d8950* pHandler);
// src: GUESS (confidence: low) [0x0049ad80]
void RegisterNetHandlerB_0049ad80(NetHandler_004d8950* pHandler);

// src: GUESS (confidence: low) [0x004d8760]
void OnNetMessageA_004d8760(void* pObject);
// src: GUESS (confidence: low) [0x004d8920]
void OnNetMessageB_004d8920(void* pObject);

// src: GUESS (confidence: low)
class NetListener_004d8950
{
public:
    // src: GUESS (confidence: low) [0x004d8950]
    NetListener_004d8950();

    // src: GUESS (confidence: low)
    int m_iVersion;
    // src: GUESS (confidence: low)
    std::set<Elem_00627870, std::less<Elem_00627870>, FSTL_Tagged_Allocator<Elem_00627870, 0, 19> > m_kSet;    // +0x04
};

NetListener_004d8950::NetListener_004d8950() : m_iVersion(8)
{
    NetHandler_004d8950 kHandler;
    kHandler.m_pfnHandler = OnNetMessageA_004d8760;
    kHandler.m_pObject = this;
    RegisterNetHandlerA_004d88c0(&kHandler);
    kHandler.m_pfnHandler = OnNetMessageB_004d8920;
    kHandler.m_pObject = this;
    RegisterNetHandlerB_0049ad80(&kHandler);
}