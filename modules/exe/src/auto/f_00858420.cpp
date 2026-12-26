// c5d-cflags: -/EHsc -/GL
// Frees every track's controls and the tracks themselves.
#include <list>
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


// src: GUESS (confidence: low) [0x0091ff70]
void FreeControl_00858420(void* pControl);

struct Control_00858420
{
    int m_i00;
    void* m_pControl;  // src: GUESS (confidence: low)
};

struct Track_00858420
{
    __forceinline ~Track_00858420()
    {
        for (unsigned int ui = 0; ui < m_uiControls; ++ui)
        {
            Control_00858420& kControl = m_pkControls[ui];
            if (kControl.m_pControl != 0)
                FreeControl_00858420(kControl.m_pControl);
        }
    }

    int m_i00;
    Control_00858420* m_pkControls;  // src: GUESS (confidence: low)
    int m_i08;
    std::list<int, FSTL_Tagged_Allocator<int, 0, 0> > m_kQueue;  // src: GUESS (confidence: low)
    std::vector<int, FSTL_Tagged_Allocator<int, 0, 0> > m_kValues;  // src: GUESS (confidence: low)
    int m_ai28[3];
    unsigned int m_uiControls;  // src: GUESS (confidence: low)
    int m_i38;
};

class Object_00858dd0
{
public:
    // src: GUESS (confidence: low) [0x00858420]
    void ClearRunning();

    int m_ai00[2];
    Track_00858420* m_pkTracks;  // src: GUESS (confidence: low)
    unsigned int m_uiTracks;  // src: GUESS (confidence: low)
};

void Object_00858dd0::ClearRunning()
{
    if (m_pkTracks != 0)
    {
        for (unsigned int ui = 0; ui < m_uiTracks; ++ui)
            m_pkTracks[ui].Track_00858420::~Track_00858420();
        FireFreeAligned(m_pkTracks);
        m_pkTracks = 0;
        m_uiTracks = 0;
    }
}
