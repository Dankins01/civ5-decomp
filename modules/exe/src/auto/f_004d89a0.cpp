// c5d-cflags: -/EHsc -/GL
// Destructor: takes this object's two message handlers back out, then lets its map go.
#include <map>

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
struct V680c30
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::_Tree<std::_Tmap_traits<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680c30>, 0, 0>, false> > Tree_00680c30;

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x00680680]
template <> std::_Tree<std::_Tmap_traits<int,V680c30,std::less<int>,FSTL_Tagged_Allocator<std::pair<int const ,V680c30>, 0, 0>,0> >::iterator std::_Tree<std::_Tmap_traits<int,V680c30,std::less<int>,FSTL_Tagged_Allocator<std::pair<int const ,V680c30>, 0, 0>,0> >::erase(std::_Tree<std::_Tmap_traits<int,V680c30,std::less<int>,FSTL_Tagged_Allocator<std::pair<int const ,V680c30>, 0, 0>,0> >::const_iterator);


// Built in f_00680c30.cpp.
// src: LIB [0x00680c30]
template <> Tree_00680c30::iterator Tree_00680c30::erase(const_iterator, const_iterator);

// src: GUESS (confidence: low)
typedef std::map<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680c30>, 0, 0> > Map_004d89a0;

// src: GUESS (confidence: low)
struct Delegate_004d8110;
// src: GUESS (confidence: low) [0x004d8110]
void Unregister_004d8110(const Delegate_004d8110& kDelegate);
// src: GUESS (confidence: low)
struct Delegate_0071f560;
// src: GUESS (confidence: low) [0x0049a510]
void Unregister_0071f560(const Delegate_0071f560& kDelegate);

// src: GUESS (confidence: low)
class HandlerSet_004d89a0
{
public:
    // src: GUESS (confidence: low) [0x004d89a0]
    ~HandlerSet_004d89a0();
    // src: GUESS (confidence: low) [0x004d8760]
    void OnEvent_004d8760(int iArg);
    // src: GUESS (confidence: low) [0x004d8920]
    void OnEvent_004d8920(int iArg);

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Map_004d89a0 m_kMap;
};

// src: GUESS (confidence: low)
struct HandlerDelegate_004d89a0
{
    // src: GUESS (confidence: low)
    int m_iUnused;
    // src: GUESS (confidence: low)
    HandlerSet_004d89a0* m_pTarget;
    // src: GUESS (confidence: low)
    void (HandlerSet_004d89a0::*m_pfnMethod)(int);
};

HandlerSet_004d89a0::~HandlerSet_004d89a0()
{
    {
        HandlerDelegate_004d89a0 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004d89a0::OnEvent_004d8760;
        kDelegate.m_pTarget = this;
        Unregister_004d8110(reinterpret_cast<const Delegate_004d8110&>(kDelegate));
    }
    {
        HandlerDelegate_004d89a0 kDelegate;
        kDelegate.m_pfnMethod = &HandlerSet_004d89a0::OnEvent_004d8920;
        kDelegate.m_pTarget = this;
        Unregister_0071f560(reinterpret_cast<const Delegate_0071f560&>(kDelegate));
    }
}
