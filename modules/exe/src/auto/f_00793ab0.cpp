// c5d-cflags: -/EHsc -/GL
// Constructor: starts the timer from the performance counter, clears the elapsed time, reserves
// room for 0x8ca0 samples (the vector of f_00793a10.cpp) and clears two counts.
#include <windows.h>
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
struct Elem_00793a10
{
    // src: GUESS (confidence: low)
    int m_ai[2];
};

// src: GUESS (confidence: low)
typedef std::vector<Elem_00793a10, FSTL_Tagged_Allocator<Elem_00793a10, 0, 21> > Samples_00793ab0;

// The start time and the elapsed time, set up first.
// src: GUESS (confidence: low)
struct Stopwatch_00793ab0
{
    Stopwatch_00793ab0()
    {
        QueryPerformanceCounter(&m_liStart);
        m_fElapsed = 0.0f;
    }

    // src: GUESS (confidence: low)
    LARGE_INTEGER m_liStart;      // +0x00
    // src: GUESS (confidence: low)
    float m_fElapsed;             // +0x08
    int m_i0c;
};

// src: GUESS (confidence: low)
class SampleTimer_00793ab0
{
public:
    // src: GUESS (confidence: low) [0x00793ab0]
    SampleTimer_00793ab0();

    // src: GUESS (confidence: low)
    Stopwatch_00793ab0 m_kWatch;  // +0x00
    // src: GUESS (confidence: low)
    Samples_00793ab0 m_kSamples;  // +0x10
    // src: GUESS (confidence: low)
    int m_i20;
    // src: GUESS (confidence: low)
    int m_i24;
};

SampleTimer_00793ab0::SampleTimer_00793ab0()
{
    m_kSamples.reserve(0x8ca0);
    m_i20 = 0;
    m_i24 = 0;
}

// reserve is f_00793a10.cpp's; only referenced here.
// src: LIB [0x00793a10]
extern template void std::vector<Elem_00793a10, FSTL_Tagged_Allocator<Elem_00793a10, 0, 21> >::reserve(size_type);
