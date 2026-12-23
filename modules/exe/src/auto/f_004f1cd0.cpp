// c5d-cflags: -/EHsc -/GL
// Hands out room for a string from a palette's 16 KB blocks, adding a block when the last is full.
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

// The vector's own functions are emitted elsewhere; only its inline ones are used here.
// src: LIB
extern template class std::vector<char*, FSTL_Tagged_Allocator<char*, 0, 4> >;


// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iTag, const char* szFile, int iLine, int iPool, int iFlags);

// FStringPalette.h's own path, passed for tracking.
// src: GUESS (confidence: low) [0x00952208]
extern const char g_szFile_004f1cd0[];

// src: GUESS (confidence: low)
class StringPalette_004f1cd0
{
public:
    // src: GUESS (confidence: low) [0x004f1cd0]
    char* Allocate(int iLength);

    char m_pad00[0x24];
    std::vector<char*, FSTL_Tagged_Allocator<char*, 0, 4> > m_apBlocks;  // +0x24, src: GUESS (confidence: medium)
    int m_iUsed;                    // +0x34, src: GUESS (confidence: medium)
};

char* StringPalette_004f1cd0::Allocate(int iLength)
{
    if (m_iUsed + iLength >= 0x4000)
    {
        m_apBlocks.push_back((char*)operator new(0x4000, 1, g_szFile_004f1cd0, 0x87, 3, 0));
        m_iUsed = 0;
    }
    char* pText = m_apBlocks.back() + m_iUsed;
    m_iUsed += iLength;
    return pText;
}
