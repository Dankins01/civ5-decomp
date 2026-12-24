// c5d-cflags: -/EHsc -/GL
// std::vector's assignment operator for 72-byte elements with FireWorks' tagged allocator. The library's helpers for
// these elements are only declared here; they stand in files of their own.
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

// src: GUESS (confidence: low)
struct El_0086fe90
{
    // src: GUESS (confidence: low) [0x0085b020]
    ~El_0086fe90();
    int m_ai[18];  // src: GUESS (confidence: low)
};

// src: LIB
typedef std::vector<El_0086fe90, FSTL_Tagged_Allocator<El_0086fe90, 0, 12> > Vector_0086fe90;
// Built in other files, so these are only declared here.
// The library's erase for elements of this size, under the name f_007830a0.cpp gives it.
// src: GUESS (confidence: low)
class Elem_0086f300
{
    int m_a[0x12];  // src: GUESS (confidence: low)
};
// src: LIB
typedef std::vector<Elem_0086f300> Other_0086fe90;
// src: LIB [0x007830a0]
template <> Other_0086fe90::iterator Other_0086fe90::erase(const_iterator, const_iterator);
// src: LIB
typedef Other_0086fe90::iterator (Other_0086fe90::*OtherErase_0086fe90)(Other_0086fe90::const_iterator, Other_0086fe90::const_iterator);
// src: LIB
typedef Vector_0086fe90::iterator (Vector_0086fe90::*Erase_0086fe90)(Vector_0086fe90::const_iterator, Vector_0086fe90::const_iterator);
// src: LIB
template <> __forceinline Vector_0086fe90::iterator Vector_0086fe90::erase(const_iterator kFirst, const_iterator kLast)
{
    return (this->*reinterpret_cast<Erase_0086fe90>(static_cast<OtherErase_0086fe90>(&Other_0086fe90::erase)))(kFirst, kLast);
}
// src: LIB [0x00783070]
template <> void Vector_0086fe90::_Destroy(El_0086fe90*, El_0086fe90*);
// src: LIB [0x0086e420]
template <> template <> El_0086fe90* Vector_0086fe90::_Ucopy(El_0086fe90*, El_0086fe90*, El_0086fe90*);
// src: LIB [0x0086d620]
template <> bool Vector_0086fe90::_Buy(size_type);
// src: LIB [0x00782a40]
template <> El_0086fe90* stdext::unchecked_copy(El_0086fe90*, El_0086fe90*, El_0086fe90*);

// src: LIB [0x0086fe90]
template Vector_0086fe90& Vector_0086fe90::operator=(const Vector_0086fe90&);
