// c5d-cflags: -/EHsc -/GL
// The table of resources of one type; makes it when it isn't there yet.
#include <map>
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
struct Elem_008430f0
{
    // src: GUESS (confidence: low)
    int m_ai[2];

    bool operator<(const Elem_008430f0& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

typedef std::set<Elem_008430f0, std::less<Elem_008430f0>, FSTL_Tagged_Allocator<Elem_008430f0, 0,
    33> > ResourceMap_00844810;
// Defined in f_008430f0.cpp.
// src: LIB [0x008430f0]
template <> void std::_Tree<std::_Tset_traits<Elem_008430f0, std::less<Elem_008430f0>,
    FSTL_Tagged_Allocator<Elem_008430f0, 0, 33>, false> >::_Init();
// The engine's tagged operator new.
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct MapValue_005cdb20
{
    ResourceMap_00844810* m_p;  // src: GUESS (confidence: low)
};
typedef std::map<int, MapValue_005cdb20> Maps_00844810;
// src: LIB [0x005cdb20]
template <> std::_Tree<std::_Tmap_traits<int, MapValue_005cdb20, std::less<int>, std::allocator<std::pair<const int,
    MapValue_005cdb20> >, false> >::iterator
    std::_Tree<std::_Tmap_traits<int, MapValue_005cdb20, std::less<int>, std::allocator<std::pair<const int,
        MapValue_005cdb20> >, false> >::find(const int&);
// src: GUESS (confidence: low)
class Map_00843fe0
{
public:
    // src: GUESS (confidence: low) [0x00843fe0]
    int& operator[](const int& key);
};
// src: GUESS (confidence: low)
class ResourceManager_00844810
{
public:
    // src: GUESS (confidence: low) [0x00844810]
    ResourceMap_00844810* GetMap(int iType);
private:
    // src: GUESS (confidence: low)
    __forceinline Maps_00844810::iterator Find(int iKey) { return m_kMaps.find(iKey); }
    // src: GUESS (confidence: low)
    __forceinline void Set(int iKey, ResourceMap_00844810* pMap) { ((Map_00843fe0&)m_kMaps)[iKey] = (int)pMap; }

    char m_ac00[0x40];
    Maps_00844810 m_kMaps;  // +0x40, src: GUESS (confidence: low)
};
ResourceMap_00844810* ResourceManager_00844810::GetMap(int iType)
{
    Maps_00844810::iterator it = Find(iType);
    if (it == m_kMaps.end())
    {
        Log_00422eb0(2, "Creating new resource map for res type %d", iType);
        ResourceMap_00844810* pMap = new (1, "..\\FResMgr.cpp", 0x51, 0x21, 0) ResourceMap_00844810;
        Set(iType, pMap);
        return pMap;
    }
    return it->second.m_p;
}
