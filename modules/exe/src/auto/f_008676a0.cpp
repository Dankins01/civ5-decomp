// c5d-cflags: -/EHsc -/GL
// Takes a sound owner apart: empties its map, frees its buffer and goes on with the class below it.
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
struct V680b60
{
    // src: GUESS (confidence: low)
    int m_aiData[2];
};

typedef std::_Tree<std::_Tmap_traits<int, V680b60, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int,
    V680b60>, 0, 0>, false> > Tree_00680b60;

typedef std::map<int, V680b60, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680b60>, 0,
    0> > Map_00680b60;
// Built elsewhere, so this is only declared here.
// src: LIB [0x00680b60]
template <> Tree_00680b60::iterator Tree_00680b60::erase(const_iterator, const_iterator);

// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low) [0x009cc9a0]
extern const void* const g_apfnVtable_009cc9a0[];
// src: GUESS (confidence: low) [0x009cc968]
extern const void* const g_apfnVtable_009cc968[];
// src: GUESS (confidence: low)
class Owner_00866700
{
public:
    // src: GUESS (confidence: low) [0x00866700]
    ~Owner_00866700();
};
// src: GUESS (confidence: low)
class Base_008676a0
{
public:
    // src: GUESS (confidence: low) [0x008676a0]
    void Destroy();
    const void* const* m_ppfnVtable;  // src: GUESS (confidence: low)
    const void* const* m_ppfnVtable04;  // src: GUESS (confidence: low)
    char m_ac08[0x24];  // src: GUESS (confidence: low)
    void* m_pBuffer;  // src: GUESS (confidence: low)
    int m_ai30[2];  // src: GUESS (confidence: low)
    Map_00680b60 m_kMap;  // src: GUESS (confidence: low)
};

void Base_008676a0::Destroy()
{
    m_ppfnVtable = g_apfnVtable_009cc9a0;
    m_ppfnVtable04 = g_apfnVtable_009cc968;
    m_kMap.~Map_00680b60();
    FreeAligned_004959d0(m_pBuffer);
    ((Owner_00866700*)this)->~Owner_00866700();
}
