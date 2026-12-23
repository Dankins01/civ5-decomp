// c5d-cflags: -/EHsc -/GL
// Ends an update: finishes its parts, deletes every object in the map and empties the map and a pooled list.
#include <map>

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
class Scene_004c89e0
{
public:
    // src: GUESS (confidence: low) [0x0059c980]
    void Forward();
};
// src: GUESS (confidence: low) [0x00c2e918]
extern Scene_004c89e0 g_kScene_004c89e0;

// src: GUESS (confidence: low)
class Task_0057a540
{
public:
    // src: GUESS (confidence: low) [0x0057a540]
    void Finish();
    // src: GUESS (confidence: low) [0x00580c70]
    void Begin();
    char m_ac0000[0x67cc];
    int m_i67cc;             // +0x67cc
    char m_ac67d0[0x1b8];
};
// src: GUESS (confidence: low)
class Part_005893d0
{
public:
    // src: GUESS (confidence: low) [0x00595820]
    void Refresh();
    char m_ac00[0x40];
    bool m_bDirty;           // +0x40
};
// src: GUESS (confidence: low)
class Scene_0058a210
{
public:
    // src: GUESS (confidence: low) [0x00586b70]
    ~Scene_0058a210();
    // src: GUESS (confidence: low) [0x0045e060]
    void operator delete(void* pBlock);
    int m_i00;
};
// src: GUESS (confidence: low)
class PooledList_007af800
{
public:
    // src: GUESS (confidence: low) [0x007af800]
    void Erase(unsigned int uiFirst, unsigned int uiEnd);
    // src: GUESS (confidence: low)
    __forceinline void Clear() { Erase(m_uiFirst, 0xfffffff); }
    int m_ai00[6];
    unsigned int m_uiFirst;  // +0x18
    int m_i1c;
};

// src: GUESS (confidence: low)
class Owner_0058a210
{
public:
    // src: GUESS (confidence: low) [0x0058a210]
    void Finish();
    int m_i00;
    PooledList_007af800 m_kList;   // +0x04
    std::map<int, Scene_0058a210*, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, Scene_0058a210*>, 0, 0> > m_kItems;  // +0x24
    int m_ai30[4];
    Task_0057a540 m_kTask;         // +0x40
    Part_005893d0 m_kPart;         // +0x69c8
};

void Owner_0058a210::Finish()
{
    g_kScene_004c89e0.Forward();
    m_kTask.Finish();
    if (m_kTask.m_i67cc != 0 && m_kPart.m_bDirty)
    {
        m_kPart.m_bDirty = false;
        m_kPart.Refresh();
    }
    m_kTask.Begin();
    m_kTask.m_i67cc = 0;
    for (std::map<int, Scene_0058a210*, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, Scene_0058a210*>, 0, 0> >::iterator it = m_kItems.begin(); it != m_kItems.end(); ++it)
        delete it->second;
    m_kItems.clear();
    m_kList.Clear();
}
