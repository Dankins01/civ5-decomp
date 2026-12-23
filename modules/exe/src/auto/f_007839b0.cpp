// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// std::vector::resize (VC9 <vector>) for 8-byte elements from FireWorks' tagged allocator.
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
struct Elem_0086f410
{
    // src: GUESS (confidence: low)
    int m_ai[2];
};

// src: GUESS (confidence: low)
typedef std::vector<Elem_0086f410, FSTL_Tagged_Allocator<Elem_0086f410, 0, 12> > Vector_007839b0;

// Built in f_0086f410.cpp.
// src: LIB [0x0086f410]
template <> void Vector_007839b0::_Insert_n(const_iterator, size_type, const Elem_0086f410&);

// src: GUESS (confidence: low)
struct Item8_007902c0;
// src: GUESS (confidence: low)
struct Iter8_007902c0
{
    // src: GUESS (confidence: low)
    Iter8_007902c0(Item8_007902c0* p) : ptr(p) {}

    // src: GUESS (confidence: low)
    Item8_007902c0* ptr;
};
// The matched range erase of f_007902c0.cpp, under the name it has there.
// src: GUESS (confidence: low)
class Vec8_007902c0
{
public:
    // src: GUESS (confidence: low) [0x007902c0]
    Iter8_007902c0 Erase(Iter8_007902c0 first, Iter8_007902c0 last);
};
// src: GUESS (confidence: low)
template <> inline Vector_007839b0::iterator Vector_007839b0::erase(const_iterator kFirst, const_iterator kLast)
{
    Iter8_007902c0 kNext = reinterpret_cast<Vec8_007902c0*>(this)->Erase(
        reinterpret_cast<const Iter8_007902c0&>(kFirst), reinterpret_cast<const Iter8_007902c0&>(kLast));
    return reinterpret_cast<const iterator&>(kNext);
}

// src: LIB [0x007839b0]
template void Vector_007839b0::resize(size_type);
