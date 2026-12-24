// c5d-cflags: -/EHsc -/GL
// Drops one use of an object; the last one deletes it and takes it out of the map.
#include <functional>
#include <xtree>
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

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every block comes from the aligned
// allocator with the allocator's pool tag and goes back through FireFreeAligned. Where this file
// doesn't show the pool, the 0 in the name is a stand-in, as is the block count.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = 0>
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

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Object_00561410
{
public:
    // src: GUESS (confidence: low) [0x00561410]
    ~Object_00561410();
    // Gives the memory back through the game's plain free hook.
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct V680b60
{
    int m_iUses;                 // src: GUESS (confidence: low)
    Object_00561410* m_pObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::_Tmap_traits<int, V680b60, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680b60>, 0, 0, 0>, false> Traits_00680390;
// src: GUESS (confidence: low)
typedef std::_Tree<Traits_00680390> Tree_00680390;
// src: LIB [0x00680390]
template <> Tree_00680390::iterator Tree_00680390::erase(Tree_00680390::const_iterator);

// src: GUESS (confidence: low)
typedef std::map<int, V680b60, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680b60>, 0, 0, 0> > Map_00681c50;

// src: GUESS (confidence: low)
class Owner_00681c50
{
public:
    // src: GUESS (confidence: low) [0x00681c50]
    void Release(Object_00561410* pObject);

    char m_ac0000[0x96d8];
    Map_00681c50 m_kObjects;  // +0x96d8, src: GUESS (confidence: low)
};

void Owner_00681c50::Release(Object_00561410* pObject)
{
    for (Map_00681c50::iterator it = m_kObjects.begin(); it != m_kObjects.end(); ++it)
    {
        if (it->second.m_pObject == pObject)
        {
            --it->second.m_iUses;
            if (it->second.m_iUses == 0)
            {
                delete it->second.m_pObject;
                m_kObjects.erase(it);
            }
            return;
        }
    }
}
