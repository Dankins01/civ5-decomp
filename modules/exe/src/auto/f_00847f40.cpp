// c5d-cflags: -/EHsc -/GL
// std::_Tree::erase(const_iterator) (VC9 <xtree>) for a std::set of 16-byte elements
// that each hold a string, two numbers and a counted reference: checks the
// iterator, unlinks the node and rebalances the red-black tree, then frees the node. The
// helpers it calls are shared with other trees of the same shape (linker-folded).
#include <set>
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

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// Something that is shared and counts its users.
// src: GUESS (confidence: low)
class Shared_00847f40
{
public:
    virtual ~Shared_00847f40();  // src: GUESS (confidence: medium)
    // src: GUESS (confidence: medium)
    __forceinline void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }
    int m_iRefs;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
class SharedRef_00847f40
{
public:
    // src: GUESS (confidence: medium)
    __forceinline ~SharedRef_00847f40()
    {
        if (m_pkShared != 0)
            m_pkShared->Release();
    }
    Shared_00847f40* m_pkShared;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class String_00847f40 : public FStringA
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low)
    __forceinline ~String_00847f40()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
};
// src: GUESS (confidence: low)
struct Elem_00847f40
{
    // src: GUESS (confidence: low)
    bool operator<(const Elem_00847f40& kOther) const { return m_i04 < kOther.m_i04; }
    String_00847f40 m_kName;        // src: GUESS (confidence: low)
    int m_i04;                      // src: GUESS (confidence: low)
    int m_i08;                      // src: GUESS (confidence: low)
    SharedRef_00847f40 m_kTexture;  // src: GUESS (confidence: low)
};

typedef std::_Tree<std::_Tset_traits<Elem_00847f40, std::less<Elem_00847f40>,
                                     FSTL_Tagged_Allocator<Elem_00847f40, 0, 0>, false> > Tree_00847f40;

// src: LIB [0x00847f40]
template Tree_00847f40::iterator Tree_00847f40::erase(Tree_00847f40::const_iterator);
