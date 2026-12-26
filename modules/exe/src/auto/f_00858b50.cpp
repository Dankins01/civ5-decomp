// c5d-cflags: -/EHsc -/GL
// Destructor of the class whose constructor is at 0x00858dd0: ends what is running, then frees its lists and tables.
#include <map>
#include <vector>
#include "FStringA.h"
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

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (f_007975e0.cpp); only what the destructor needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class Key_00858b50 : public FStringA
{
public:
    ~Key_00858b50()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }

    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// src: GUESS (confidence: low)
struct Value_00858b50
{
    int m_a00[2];
};

// The tree of f_00856ed0.cpp.
// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tmap_traits<Key_00858b50, Value_00858b50, std::less<Key_00858b50>,
    FSTL_Tagged_Allocator<std::pair<const Key_00858b50, Value_00858b50>, 0, 0>, false> > Names_00858b50;

// src: GUESS (confidence: low)
struct V680c30
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::_Tree<std::_Tmap_traits<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int,
    V680c30>, 0, 0>, false> > Tree_00680c30;

// src: LIB [0x00857f90]
template <> Names_00858b50::iterator Names_00858b50::erase(const_iterator, const_iterator);
// src: LIB [0x00680c30]
template <> Tree_00680c30::iterator Tree_00680c30::erase(const_iterator, const_iterator);
// src: GUESS (confidence: low)
struct Shared_00855790
{
    virtual ~Shared_00855790();
};
// src: GUESS (confidence: low)
struct Entry_00855790
{
    char m_ac00[0x104];
    Shared_00855790* m_pkShared;  // +0x104, src: GUESS (confidence: low)
};
typedef std::vector<Entry_00855790, FSTL_Tagged_Allocator<Entry_00855790, 0, 0> > Entries_00858b50;
// src: LIB [0x00855790]
template <> void std::_Destroy_range(Entry_00855790*, Entry_00855790*, FSTL_Tagged_Allocator<Entry_00855790, 0, 0>&,
                                     std::_Nonscalar_ptr_iterator_tag);
// src: GUESS (confidence: low)
class Vector_00858b50
{
public:
    __forceinline ~Vector_00858b50()
    {
        if (m_pkFirst)
            FireFreeAligned(m_pkFirst);
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }  // src: GUESS (confidence: low)
    int m_iAllocator;
    void* m_pkFirst;  // src: GUESS (confidence: low)
    void* m_pkLast;  // src: GUESS (confidence: low)
    void* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ReferenceVector_00855550
{
public:
    // src: GUESS (confidence: low) [0x00855550]
    void Tidy();
    __forceinline ~ReferenceVector_00855550() { Tidy(); }  // src: GUESS (confidence: low)
    int m_ai00[4];
};
// src: GUESS (confidence: low)
struct Item_00858b50
{
    __forceinline ~Item_00858b50() {}  // src: GUESS (confidence: low)
    int m_iData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Array_00858b50
{
    __forceinline ~Array_00858b50()
    {
        Item_00858b50* pkData = m_pkData;
        for (unsigned int i = 0; i < m_uiSize; ++i)
            pkData[i].~Item_00858b50();
        FireFreeAligned(pkData);
    }  // src: GUESS (confidence: low)
    Item_00858b50* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_00858b50
{
    __forceinline void Clear()
    {
        m_uiFirstEmpty = 0xfffffff;
        m_kItems.m_uiSize = 0;
        m_uiUsed = 0;
    }  // src: GUESS (confidence: low)
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    Array_00858b50 m_kItems;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_0047ee40
{
public:
    virtual ~Unk_0047ee40() {}  // src: GUESS (confidence: low)
    int m_iReferences;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00858dd0 : public Unk_0047ee40
{
public:
    // src: GUESS (confidence: low) [0x00858b50]
    virtual ~Object_00858dd0();
    // src: GUESS (confidence: low) [0x008581b0]
    void Stop(int iWhat);
    // src: GUESS (confidence: low) [0x00858420]
    void ClearRunning();
    int m_ai08[2];
    Array_00858b50 m_kItems;       // +0x10, src: GUESS (confidence: low)
    Pool_00858b50 m_kPool;         // +0x1c, src: GUESS (confidence: low)
    ReferenceVector_00855550 m_kReferences;  // +0x30, src: GUESS (confidence: low)
    Vector_00858b50 m_kVector40;  // src: GUESS (confidence: low)
    Entries_00858b50 m_kEntries;   // +0x50, src: GUESS (confidence: low)
    Vector_00858b50 m_kVector60;  // src: GUESS (confidence: low)
    // +0x70, src: GUESS (confidence: low)
    std::map<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680c30>, 0, 0> > m_kNumbers;
    Vector_00858b50 m_kVector7c;  // src: GUESS (confidence: low)
    Vector_00858b50 m_kVector8c;  // src: GUESS (confidence: low)
    // +0x9c, src: GUESS (confidence: low)
    std::map<Key_00858b50, Value_00858b50, std::less<Key_00858b50>,
        FSTL_Tagged_Allocator<std::pair<const Key_00858b50, Value_00858b50>, 0, 0> > m_kNames;
    Vector_00858b50 m_kVectorA8;  // src: GUESS (confidence: low)
};
Object_00858dd0::~Object_00858dd0()
{
    Stop(-1);
    ClearRunning();
    m_kPool.Clear();
}
