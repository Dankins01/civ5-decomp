// c5d-cflags: -/EHsc -/GL
// std::vector's assignment operator for 176-byte elements with FireWorks' tagged allocator. The library's helpers for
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
struct El_00871320
{
    // src: GUESS (confidence: low) [0x00782dd0]
    El_00871320& operator=(const El_00871320& kOther);
    // src: GUESS (confidence: low) [0x00783100]
    ~El_00871320();
    int m_ai[44];  // src: GUESS (confidence: low)
};

// src: LIB
typedef std::vector<El_00871320, FSTL_Tagged_Allocator<El_00871320, 0, 12> > Vector_00871320;
// Built in other files, so these are only declared here.
// The library's erase for elements of this size, under the name f_008706e0.cpp gives it.
// src: GUESS (confidence: low)
struct Record_00783150
{
    // src: GUESS (confidence: low)
    int m_ai[0x2c];
};
// src: LIB
typedef std::vector<Record_00783150, FSTL_Tagged_Allocator<Record_00783150, 0, 0> > Other_00871320;
// src: LIB [0x008706e0]
template <> Other_00871320::iterator Other_00871320::erase(const_iterator, const_iterator);
// src: LIB
typedef Other_00871320::iterator (Other_00871320::*OtherErase_00871320)(Other_00871320::const_iterator, Other_00871320::const_iterator);
// src: LIB
typedef Vector_00871320::iterator (Vector_00871320::*Erase_00871320)(Vector_00871320::const_iterator, Vector_00871320::const_iterator);
// src: LIB
template <> __forceinline Vector_00871320::iterator Vector_00871320::erase(const_iterator kFirst, const_iterator kLast)
{
    return (this->*reinterpret_cast<Erase_00871320>(static_cast<OtherErase_00871320>(&Other_00871320::erase)))(kFirst, kLast);
}
// src: LIB [0x00783aa0]
template <> template <> El_00871320* Vector_00871320::_Ucopy(El_00871320*, El_00871320*, El_00871320*);
// src: LIB [0x0086d550]
template <> bool Vector_00871320::_Buy(size_type);
// src: LIB [0x0086e270]
template <> El_00871320* std::_Copy_opt(El_00871320*, El_00871320*, El_00871320*, std::random_access_iterator_tag, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x00783150]
template <> void std::_Destroy_range(El_00871320*, El_00871320*, FSTL_Tagged_Allocator<El_00871320, 0, 12>&, std::_Nonscalar_ptr_iterator_tag);

// src: LIB [0x00871320]
template Vector_00871320& Vector_00871320::operator=(const Vector_00871320&);
