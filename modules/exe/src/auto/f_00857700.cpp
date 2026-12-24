// c5d-cflags: -/EHsc -/GL
// std::vector::_Insert_n (insert a count of copies of one value) for 8-byte elements holding a counted object, whose storage comes from FireWorks'
// FSTL_Tagged_Allocator in pool 27. The copy, fill and move helpers are shared with other element types and built in
// their own files.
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
class Host_0075c220
{
public:
    // src: GUESS (confidence: low) [0x004e38a0]
    void Release();
};
// src: GUESS (confidence: low)
struct Counted_00857700
{
    int m_i00;
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct El_00857700
{
    // src: GUESS (confidence: low)
    El_00857700(const El_00857700& kOther) : m_pObject(kOther.m_pObject)
    {
        if (m_pObject != 0)
            ++m_pObject->m_iCount;
        m_iValue = kOther.m_iValue;
    }
    // src: GUESS (confidence: low)
    ~El_00857700() { reinterpret_cast<Host_0075c220*>(this)->Release(); }
    Counted_00857700* m_pObject;  // src: GUESS (confidence: low)
    int m_iValue;                 // src: GUESS (confidence: low)
};

// src: LIB
typedef std::vector<El_00857700, FSTL_Tagged_Allocator<El_00857700, 0, 27> > Vector_00857700;
// Built in other files, so these are only declared here.
// src: LIB [0x00855d00]
template <> El_00857700* Vector_00857700::_Ufill(El_00857700*, size_type, const El_00857700&);
// src: LIB [0x00854110]
template <> El_00857700* std::_Uninit_copy<El_00857700*, El_00857700*, FSTL_Tagged_Allocator<El_00857700, 0, 27> >(El_00857700*, El_00857700*, El_00857700*, FSTL_Tagged_Allocator<El_00857700, 0, 27>&, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag);
// src: LIB [0x00853400]
template <> void std::fill<El_00857700*, El_00857700>(El_00857700*, El_00857700*, const El_00857700&);
// src: LIB [0x00853e50]
template <> El_00857700* stdext::_Unchecked_move_backward<El_00857700*, El_00857700*>(El_00857700*, El_00857700*, El_00857700*);
// src: LIB [0x00855520]
template <> void Vector_00857700::_Destroy(El_00857700*, El_00857700*);

// src: LIB [0x00857700]
template void Vector_00857700::_Insert_n(const_iterator, size_type, const El_00857700&);
