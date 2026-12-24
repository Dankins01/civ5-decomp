// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Stops a playback: it no longer wants to be told about time passing, and its state goes back to the start.
#include <list>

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
class Playback_00595820;
// An object and the method to call on it.
// src: GUESS (confidence: low)
struct Elem_004c6fa0
{
    // src: GUESS (confidence: low)
    __forceinline Elem_004c6fa0(Playback_00595820* pObject, void (Playback_00595820::*pfn)());
    // src: GUESS (confidence: low)
    bool operator==(const Elem_004c6fa0& kOther) const;
    // src: GUESS (confidence: low)
    Elem_004c6fa0(const Elem_004c6fa0& kOther);

    void* m_pObject;  // src: GUESS (confidence: low)
    void* m_pMethod;  // src: GUESS (confidence: low)
};
// src: LIB [0x004c6fa0]
template <> void std::list<Elem_004c6fa0, FSTL_Tagged_Allocator<Elem_004c6fa0, 0, 19> >::remove(const Elem_004c6fa0&);
// src: GUESS (confidence: low)
struct Vec3_00595820
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00595820(float x, float y, float z) : m_fX(x), m_fY(y), m_fZ(z) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UI_00595820
{
    char m_ac0000[0x96f0];                                                          // src: GUESS (confidence: low)
    std::list<Elem_004c6fa0, FSTL_Tagged_Allocator<Elem_004c6fa0, 0, 19> > m_kUpdates;  // +0x96f0  src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UI_00595820* g_pUI_00595820;
// src: GUESS (confidence: low)
class Playback_00595820
{
public:
    // src: GUESS (confidence: low) [0x00595820]
    void Reset();
    // src: GUESS (confidence: low) [0x005951e0]
    void Update();

    int m_iState;          // src: GUESS (confidence: low)
    bool m_abFlags[7];     // src: GUESS (confidence: low)
    char m_ac0b[0x9];      // src: GUESS (confidence: low)
    int m_iA;              // src: GUESS (confidence: low)
    int m_iB;              // src: GUESS (confidence: low)
    char m_ac1c[0x4];      // src: GUESS (confidence: low)
    double m_dStart;       // src: GUESS (confidence: low)
    double m_dElapsed;     // src: GUESS (confidence: low)
    float m_fDuration;     // src: GUESS (confidence: low)
    Vec3_00595820 m_kPlace;  // src: GUESS (confidence: low)
};
__forceinline Elem_004c6fa0::Elem_004c6fa0(Playback_00595820* pObject, void (Playback_00595820::*pfn)())
{
    m_pMethod = *reinterpret_cast<void**>(&pfn);
    m_pObject = pObject;
}

void Playback_00595820::Reset()
{
    g_pUI_00595820->m_kUpdates.remove(Elem_004c6fa0(this, &Playback_00595820::Update));
    m_dStart = 0.0;
    m_dElapsed = 0.0;
    m_iState = 0;
    m_abFlags[0] = false;
    m_abFlags[1] = false;
    m_abFlags[2] = false;
    m_abFlags[3] = false;
    m_abFlags[4] = false;
    m_abFlags[5] = false;
    m_abFlags[6] = false;
    m_iA = 0;
    m_iB = 0;
    m_kPlace = Vec3_00595820(0.0f, 0.0f, 0.0f);
}
