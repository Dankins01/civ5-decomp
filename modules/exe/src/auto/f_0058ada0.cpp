// c5d-cflags: -/EHsc -/GL
// Destructor of a large object: a pool, a map, five parts of its own, a buffer and a lock.
#include "FCriticalSection.h"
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
// src: GUESS (confidence: low)
typedef std::map<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680c30>, 0, 0> > Map_0058ada0;

// FireWorks' vector (FFastVector.h) for plain elements; only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        // src: SDK
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

    // src: SDK
    ~BaseVector() {}

    // src: SDK
    void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }

protected:
    // src: SDK
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
        }
    }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    ~FFastVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        BaseVector<T, bPODType>::FDefaultFastVectorAllocator::FreeAligned((void*)pElements);
    }
};

// A pool of numbered slots that is reset and freed with its owner.
// src: GUESS (confidence: low)
struct Buffer_0058ada0
{
    // src: GUESS (confidence: low)
    __forceinline ~Buffer_0058ada0() { Reset(); }

    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        m_uiFirstFree = 0xfffffff;
        m_kSlots.clear();
        m_i04 = 0;
    }

    unsigned int m_uiFirstFree;
    int m_i04;
    FFastVector<int, false> m_kSlots;
    int m_ai14[3];
};

// src: GUESS (confidence: low)
class Part_0058ada0
{
public:
    // src: GUESS (confidence: low) [0x0058a4e0]
    ~Part_0058ada0();
    char m_ac00[0x6400];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_00590340
{
public:
    // src: GUESS (confidence: low) [0x00590340]
    ~Part_00590340();
    char m_ac00[0x3d0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_0084aa80
{
public:
    // src: GUESS (confidence: low) [0x0084aa80]
    ~Part_0084aa80();
    char m_ac00[0xd8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_005958a0
{
public:
    // src: GUESS (confidence: low) [0x005958a0]
    ~Part_005958a0();
    int m_i00;            // src: GUESS (confidence: low)
    char m_ac04[0x50];    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_0058ada0
{
public:
    // src: GUESS (confidence: low)
    ~Lock_0058ada0() { m_kLock.Delete(); }
    FCriticalSection m_kLock;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_0058ada0
{
public:
    // src: GUESS (confidence: low) [0x0058ada0]
    ~Object_0058ada0();

private:
    int m_i00;                         // src: GUESS (confidence: low)
    Buffer_0058ada0 m_kBuffer04;       // src: GUESS (confidence: low)
    Map_0058ada0 m_kMap24;             // src: GUESS (confidence: low)
    char m_ac30[0x10];                 // src: GUESS (confidence: low)
    Part_0058ada0 m_kPart0040;         // src: GUESS (confidence: low)
    Part_00590340 m_kPart6440;         // src: GUESS (confidence: low)
    Part_0084aa80 m_kPart6810;         // src: GUESS (confidence: low)
    Part_0084aa80 m_kPart68e8;         // src: GUESS (confidence: low)
    char m_ac69c0[8];                  // src: GUESS (confidence: low)
    Part_005958a0 m_kPart69c8;         // src: GUESS (confidence: low)
    FFastVector<int, true> m_kData;    // src: GUESS (confidence: low)
    Lock_0058ada0 m_kLock;             // src: GUESS (confidence: low)
};

Object_0058ada0::~Object_0058ada0()
{
}
