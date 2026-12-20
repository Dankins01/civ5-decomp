// c5d-cflags: -/EHsc -/GL
// std::list::_Buynode(next, prev, value) for a list of 0x21c-byte entries whose nodes come from
// FireWorks' FSTL_Tagged_Allocator in pool 19, emitted on its own: allocates the node, links it and
// copies the entry (a value, two FireWorks vectors and a 512-byte name). The entry type is a stand-in
// with the right layout and copy; the allocator's block count isn't used by its code, so the 0 in the
// name is a stand-in too.
#include <list>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

extern "C" {
// src: LIB
__declspec(dllimport) int __cdecl strcpy_s(char* dst, unsigned int sizeInBytes, const char* src);
}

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

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
    };

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // Out of line (f_006685d0.cpp, f_00668640.cpp).
    // src: SDK
    FFastVector(const FFastVector& kOther);
};

// f_006685d0.cpp's element.
// src: GUESS (confidence: low)
struct Elem_006685d0
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: GUESS (confidence: low)
struct Elem_0066b4d0
{
    // The entry's own copy: the members in order, then the name.
    // src: GUESS (confidence: low)
    Elem_0066b4d0(const Elem_0066b4d0& kOther)
        : m_iValue(kOther.m_iValue), m_kValues(kOther.m_kValues), m_kText(kOther.m_kText)
    {
        strcpy_s(m_szName, sizeof(m_szName), kOther.m_szName);
    }

    // src: GUESS (confidence: low)
    int m_iValue;             // +0x000
    // src: GUESS (confidence: low)
    FFastVector<Elem_006685d0, true, 0x2d, 0> m_kValues; // +0x004
    // src: GUESS (confidence: low)
    FFastVector<char, true, 0x2d, 0> m_kText; // +0x010
    // src: GUESS (confidence: low)
    char m_szName[512];       // +0x01c
};

// src: LIB [0x0066b4d0]
template std::list<Elem_0066b4d0, FSTL_Tagged_Allocator<Elem_0066b4d0, 0, 19> >::_Nodeptr
std::list<Elem_0066b4d0, FSTL_Tagged_Allocator<Elem_0066b4d0, 0, 19> >::_Buynode(
    _Nodeptr, _Nodeptr, const Elem_0066b4d0&);
