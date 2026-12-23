// c5d-cflags: -/EHsc
// Destructor: unregisters the object's event handler; the map and the base are destroyed after.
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
class Base_0067a250
{
public:
    // src: GUESS (confidence: low) [0x0067a250]
    ~Base_0067a250();
};

struct Event_0071f560;  // src: GUESS (confidence: low)

// A method of an object, as the handler lists store it.
// src: GUESS (confidence: low)
struct Delegate_0071f560
{
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Event_0071f560* m_pEvent;
    // src: GUESS (confidence: low)
    void (*m_pfnHandle)();
};

// src: GUESS (confidence: low) [0x0049a510]
void Unregister_0071f560(const Delegate_0071f560& kDelegate);

// src: GUESS (confidence: low)
struct V680c30
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::map<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680c30>, 0, 0, 0> > Map_0067c4c0;

// Built elsewhere, so only declared here.
// src: LIB [0x00680c30]
template <> std::_Tree<std::_Tmap_traits<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680c30>, 0, 0, 0>, false> >::iterator
std::_Tree<std::_Tmap_traits<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680c30>, 0, 0, 0>, false> >::erase(
    std::_Tree<std::_Tmap_traits<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680c30>, 0, 0, 0>, false> >::const_iterator,
    std::_Tree<std::_Tmap_traits<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680c30>, 0, 0, 0>, false> >::const_iterator);

// src: GUESS (confidence: low)
class Object_0067c4c0 : public Base_0067a250
{
public:
    // src: GUESS (confidence: low) [0x0067c4c0]
    ~Object_0067c4c0();

    // The event handler it registers.
    // src: GUESS (confidence: low) [0x0067bc10]
    static void HandleEvent();

    char m_ac00[0x594];
    // src: GUESS (confidence: low)
    Map_0067c4c0 m_kMap;            // +0x594
};

Object_0067c4c0::~Object_0067c4c0()
{
    Delegate_0071f560 kDelegate;
    kDelegate.m_pfnHandle = HandleEvent;
    kDelegate.m_pEvent = (Event_0071f560*)this;
    Unregister_0071f560(kDelegate);
}
