// c5d-cflags: -/EHsc -/GL
// Constructor of an object holding three std::sets of the tagged-allocator elements of
// f_006898a0.cpp (each set's head comes from _Init there), two counts of 2 and zeroed totals.
#include <set>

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

// Declared as in f_006898a0.cpp.
// src: GUESS (confidence: low)
struct Elem_006898a0
{
    // src: GUESS (confidence: low)
    short m_as[2];

    bool operator<(const Elem_006898a0& kOther) const { return m_as[0] < kOther.m_as[0]; }
};

typedef std::set<Elem_006898a0, std::less<Elem_006898a0>, FSTL_Tagged_Allocator<Elem_006898a0, 0, 19> >
    ElemSet_006898a0;

// Built in f_006898a0.cpp.
// src: LIB [0x006898a0]
template <> void ElemSet_006898a0::_Mybase::_Init();

// A pair of counts that starts at zero (the second one is cleared first).
// src: GUESS (confidence: low)
struct CountPair_0068afc0
{
    CountPair_0068afc0()
    {
        m_iSecond = 0;
        m_iFirst = 0;
    }

    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
};

// src: GUESS (confidence: low)
class SetOwner_0068afc0
{
public:
    // src: GUESS (confidence: low) [0x0068afc0]
    SetOwner_0068afc0();

    // src: GUESS (confidence: low)
    ElemSet_006898a0 m_kSetA;      // +0x00
    // src: GUESS (confidence: low)
    ElemSet_006898a0 m_kSetB;      // +0x0c
    // src: GUESS (confidence: low)
    ElemSet_006898a0 m_kSetC;      // +0x18
    // src: GUESS (confidence: low)
    int m_i24;                     // +0x24
    // src: GUESS (confidence: low)
    int m_iCountA;                 // +0x28
    // src: GUESS (confidence: low)
    int m_iCountB;                 // +0x2c
    // src: GUESS (confidence: low)
    CountPair_0068afc0 m_akTotals[8];  // +0x30
    // src: GUESS (confidence: low)
    bool m_b70;                    // +0x70
    // src: GUESS (confidence: low)
    int m_i74;                     // +0x74
};

SetOwner_0068afc0::SetOwner_0068afc0() : m_i24(0), m_iCountA(2), m_iCountB(2), m_b70(false), m_i74(0)
{
}
