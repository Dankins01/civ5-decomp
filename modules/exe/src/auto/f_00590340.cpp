// c5d-cflags: -/EHsc -/GL
// Destructor of a part of a large object (f_0058ada0.cpp): two maps, an owner of buffers and a block of memory.
#include <map>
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
class SaveString_007975e0 : public FStringA
{
public:
    ~SaveString_007975e0()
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

// The tree of f_0058db70.cpp.
// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tmap_traits<SaveString_007975e0, int, std::less<SaveString_007975e0>, FSTL_Tagged_Allocator<std::pair<const SaveString_007975e0, int>, 0, 46, 0>, false> > Tree_0058db70;

// Built elsewhere, so these are only declared here.
// src: LIB [0x0058ce70]
template <> Tree_0058db70::iterator Tree_0058db70::erase(const_iterator);
// src: LIB [0x0058db70]
template <> void Tree_0058db70::_Erase(_Nodeptr);

// src: LIB [0x0058e210]
template <> Tree_0058db70::iterator Tree_0058db70::erase(const_iterator, const_iterator);
// src: GUESS (confidence: low)
typedef std::map<SaveString_007975e0, int, std::less<SaveString_007975e0>, FSTL_Tagged_Allocator<std::pair<const SaveString_007975e0, int>, 0, 46, 0> > Names_00590340;

// src: GUESS (confidence: low)
struct Node_0058e190
{
    Node_0058e190* m_pLeft;    // src: GUESS (confidence: low)
    Node_0058e190* m_pParent;  // src: GUESS (confidence: low)
    Node_0058e190* m_pRight;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iterator_0058e190
{
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058e190() {}
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058e190(Node_0058e190* pNode) : m_pNode(pNode) {}
    // src: GUESS (confidence: low)
    __forceinline bool operator==(const Iterator_0058e190& kOther) const { return m_pNode == kOther.m_pNode; }
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const Iterator_0058e190& kOther) const { return !(*this == kOther); }
    Node_0058e190* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_0058e190
{
public:
    // src: GUESS (confidence: low) [0x0058e190]
    Iterator_0058e190 EraseRange(Iterator_0058e190 kFirst, Iterator_0058e190 kLast);
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058e190 Begin() { return Iterator_0058e190(m_pHead->m_pLeft); }
    // src: GUESS (confidence: low)
    __forceinline Iterator_0058e190 End() { return Iterator_0058e190(m_pHead); }
    // src: GUESS (confidence: low)
    ~Tree_0058e190()
    {
        EraseRange(Begin(), End());
        FireFreeAligned(m_pHead);
        m_pHead = 0;
        m_uiSize = 0;
    }
    int m_00;
    Node_0058e190* m_pHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Block_00590340
{
    // src: GUESS (confidence: low)
    ~Block_00590340() { FireFreeAligned(m_pData); }
    void* m_pData;     // src: GUESS (confidence: low)
    int m_iSize;       // src: GUESS (confidence: low)
    int m_iCapacity;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_0083c750
{
public:
    // src: GUESS (confidence: low)
    ~Owner_0083c750() { Release(); }
    // src: GUESS (confidence: low) [0x0083c750]
    void Release();
    char m_ac00[0x3a4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Part_00590340
{
public:
    // src: GUESS (confidence: low) [0x00590340]
    ~Part_00590340();

    Tree_0058e190 m_kTree;    // src: GUESS (confidence: low)
    Block_00590340 m_kBlock;  // src: GUESS (confidence: low)
    Owner_0083c750 m_kOwner;  // src: GUESS (confidence: low)
    Names_00590340 m_kNames;  // src: GUESS (confidence: low)
    int m_ai3c8[2];           // src: GUESS (confidence: low)
};

Part_00590340::~Part_00590340()
{
}
