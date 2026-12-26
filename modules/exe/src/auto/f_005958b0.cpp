// c5d-cflags: -/EHsc -/GL
// Closes a screen: takes its listener off the global state, queues the call that finishes the job,
// and tells its own listener that it has been removed.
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

// The copy clears both fields first and then assigns them, second field first; the source might
// be the same object, so the compiler keeps the clearing stores.
// src: GUESS (confidence: low)
struct Elem_004c5be0
{
    Elem_004c5be0(int i0, int i4) { m_i4 = i4; m_i0 = i0; }
    Elem_004c5be0(const Elem_004c5be0& kOther) : m_i0(0), m_i4(0)
    {
        m_i4 = kOther.m_i4;
        m_i0 = kOther.m_i0;
    }

    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i4;
};

// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    char m_ac0000[0x96f0];  // src: GUESS (confidence: low)
    std::list<Elem_004c5be0, FSTL_Tagged_Allocator<Elem_004c5be0, 0, 19> > m_kCalls;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low) [0x005951e0]
void Update_005951e0();

// src: GUESS (confidence: low)
class Playback_00595820
{
public:
    // src: GUESS (confidence: low) [0x005958b0]
    void Start(int iWhat);
private:
    int m_iWhat;  // src: GUESS (confidence: low)
};

void Playback_00595820::Start(int iWhat)
{
    m_iWhat = iWhat;
    g_pUI_004d3970->m_kCalls.push_front(Elem_004c5be0((int)this, (int)&Update_005951e0));
}
