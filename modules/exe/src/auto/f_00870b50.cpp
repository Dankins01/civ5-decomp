// c5d-cflags: -/EHsc -/GL
// Makes a pool larger: adds the given number of new objects and puts each one's index on the list of free ones. Tells
// whether there was memory for all of them.
#include <stddef.h>
#include <vector>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what this file needs.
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

// These two are shared with other files, which hold their code.
// src: LIB [0x0040e6f0]
extern template void std::fill(unsigned int*, unsigned int*, const unsigned int&);
// src: LIB [0x0040e710]
extern template unsigned int* stdext::_Unchecked_move_backward(unsigned int*, unsigned int*, unsigned int*);

// The engine's tagged operator new.
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// The path of the source file, passed on for tracking.
// src: GUESS (confidence: low) [0x009cf818]
extern const char g_szFile_00870b50[];
// src: GUESS (confidence: low)
struct Object_00870b50
{
    // src: GUESS (confidence: low) [0x00880690]
    Object_00870b50();
    char m_ac00[0xa0];
    int m_iIndex;  // +0xa0, src: GUESS (confidence: low)
    int m_aiA4[23];
};
// src: GUESS (confidence: low)
class Pool_00870c80
{
public:
    // src: GUESS (confidence: low) [0x00870b50]
    bool Grow(unsigned int uiCount);
    std::vector<Object_00870b50*, FSTL_Tagged_Allocator<Object_00870b50*, 0, 12> > m_kObjects;  // src: GUESS (confidence: low)
    std::vector<unsigned int, FSTL_Tagged_Allocator<unsigned int, 0, 12> > m_kFree;             // src: GUESS (confidence: low)
};

bool Pool_00870c80::Grow(unsigned int uiCount)
{
    unsigned int uiOldSize = m_kObjects.size();
    m_kObjects.reserve(uiOldSize + uiCount);
    m_kFree.reserve(uiOldSize + uiCount);
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        Object_00870b50* pObject = new (1, g_szFile_00870b50, 0x60, 12, 0) Object_00870b50;
        if (pObject == 0)
            return false;
        pObject->m_iIndex = -1;
        m_kObjects.push_back(pObject);
        m_kFree.push_back(uiOldSize + i);
    }
    return true;
}
