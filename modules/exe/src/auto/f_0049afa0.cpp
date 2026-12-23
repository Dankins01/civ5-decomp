// c5d-cflags: -/EHsc -/GL
// std::vector::_Insert_n for the engine's narrow strings, with storage from FireWorks' tagged allocator. The library's own
// helpers for these strings are only declared here; they stand in files of their own.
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
// aligned allocator with its pool tag. Only what std::vector needs.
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
class Str_0049afa0
{
public:
    // src: GUESS (confidence: low) [0x0040a570]
    Str_0049afa0(const Str_0049afa0& kOther);
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~Str_0049afa0();
    // src: GUESS (confidence: low)
    __forceinline Str_0049afa0& operator=(const Str_0049afa0& kOther)
    {
        Assign(((const int*)kOther.m_pszData)[-2], kOther.m_pszData, 0);
        return *this;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);

    char* m_pszData;
};

// src: GUESS (confidence: low)
typedef FSTL_Tagged_Allocator<Str_0049afa0, 0, 0> Allocator_0049afa0;
// src: GUESS (confidence: low)
typedef std::vector<Str_0049afa0, Allocator_0049afa0> Strings_0049afa0;

namespace std
{
// src: LIB [0x00499da0]
template <> void _Destroy_range<Allocator_0049afa0>(Str_0049afa0*, Str_0049afa0*, Allocator_0049afa0&, _Nonscalar_ptr_iterator_tag);
// src: LIB [0x00497670]
template <> Str_0049afa0* _Uninit_copy<Str_0049afa0*, Str_0049afa0*, Allocator_0049afa0>(Str_0049afa0*, Str_0049afa0*, Str_0049afa0*, Allocator_0049afa0&, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag);
// src: LIB [0x0049a8c0]
template <> Str_0049afa0* Strings_0049afa0::_Ufill(Str_0049afa0*, size_type, const Str_0049afa0&);
// src: LIB [0x004da4f0]
template <> void Strings_0049afa0::_Xlen();
}
namespace stdext
{
// src: LIB [0x00465940]
template <> Str_0049afa0* _Unchecked_move_backward<Str_0049afa0*, Str_0049afa0*>(Str_0049afa0*, Str_0049afa0*, Str_0049afa0*);
}

// src: LIB [0x0049afa0]
template void Strings_0049afa0::_Insert_n(Strings_0049afa0::const_iterator, Strings_0049afa0::size_type, const Str_0049afa0&);
