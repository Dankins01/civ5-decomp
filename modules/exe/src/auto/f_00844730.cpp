// c5d-cflags: -/EHsc
// Constructor of the manager of f_004e4390.cpp: registers itself as the one instance, builds its locked
// pool and its other lists, and remembers the thread it was made on.
#include <set>
#include <stdlib.h>
#include <vector>
#include <windows.h>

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
struct Elem_00842ac0
{
    // src: GUESS (confidence: low)
    int m_ai[1];

    bool operator<(const Elem_00842ac0& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

// src: LIB [0x00842ac0]
template <> void std::_Tree<std::_Tset_traits<Elem_00842ac0, std::less<Elem_00842ac0>,
    FSTL_Tagged_Allocator<Elem_00842ac0, 0, 4>, false> >::_Init();


// src: GUESS (confidence: low)
struct Elem_008430f0
{
    // src: GUESS (confidence: low)
    int m_ai[2];

    bool operator<(const Elem_008430f0& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

// src: LIB [0x008430f0]
template <> void std::_Tree<std::_Tset_traits<Elem_008430f0, std::less<Elem_008430f0>,
    FSTL_Tagged_Allocator<Elem_008430f0, 0, 33>, false> >::_Init();


// src: GUESS (confidence: low)
struct Elem_00842c20
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: LIB [0x00842c20]
template <> void std::vector<Elem_00842c20, FSTL_Tagged_Allocator<Elem_00842c20, 0, 4> >::reserve(size_type);

// src: GUESS (confidence: low)
class CritSec_00813d30
{
public:
    // src: GUESS (confidence: low) [0x0045e0f0]
    CritSec_00813d30* Init();

    // src: GUESS (confidence: low)
    CRITICAL_SECTION m_cs;
};
// src: GUESS (confidence: low)
struct Lock_00844730
{
    // src: GUESS (confidence: low)
    Lock_00844730() { m_kLock.Init(); }

    // src: GUESS (confidence: low)
    CritSec_00813d30 m_kLock;
};

// An std::vector's four words, so that this file doesn't build the vector's own helpers.
// src: GUESS (confidence: low)
struct VectorData_00844730
{
    // src: GUESS (confidence: low)
    VectorData_00844730() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}

    // src: GUESS (confidence: low)
    int m_iAllocator;
    // src: GUESS (confidence: low)
    void* m_pFirst;
    // src: GUESS (confidence: low)
    void* m_pLast;
    // src: GUESS (confidence: low)
    void* m_pEnd;
};
// src: GUESS (confidence: low)
typedef std::vector<Elem_00842c20, FSTL_Tagged_Allocator<Elem_00842c20, 0, 4> > Blocks_00844730;

// src: GUESS (confidence: low)
struct Pool_00844730
{
    // src: GUESS (confidence: low)
    Pool_00844730() : m_iMax(0x4000) { reinterpret_cast<Blocks_00844730&>(m_vBlocks).reserve(0x40); }

    // src: GUESS (confidence: low)
    std::set<Elem_00842ac0, std::less<Elem_00842ac0>, FSTL_Tagged_Allocator<Elem_00842ac0, 0, 4> > m_kUsed;
    // src: GUESS (confidence: low)
    Lock_00844730 m_kLock;
    // src: GUESS (confidence: low)
    VectorData_00844730 m_vBlocks;
    // src: GUESS (confidence: low)
    int m_iMax;
};

// src: GUESS (confidence: low)
template <class T> class Singleton_00844730
{
public:
    // src: GUESS (confidence: low)
    Singleton_00844730()
    {
        if (T::ms_pInstance == 0)
        {
            T::ms_pInstance = static_cast<T*>(this);
            atexit(DestroyInstance);
        }
    }
    // src: GUESS (confidence: low) [0x00842f90]
    static void DestroyInstance();
};

// src: GUESS (confidence: low)
struct Slot_00844730
{
    // src: GUESS (confidence: low)
    Slot_00844730() : m_i00(0), m_i04(0), m_i08(0), m_i0c(0), m_i10(0) {}

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
};

// src: GUESS (confidence: low)
typedef std::set<Elem_008430f0, std::less<Elem_008430f0>, FSTL_Tagged_Allocator<Elem_008430f0, 0, 33> > Set_00844730;

// src: GUESS (confidence: low) [0x05de5e00]
extern unsigned long g_ulOwnerThread_05de5e00;

// src: GUESS (confidence: low)
class Manager_004e4390 : public Singleton_00844730<Manager_004e4390>
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_004e4390(int iMode);
    // src: GUESS (confidence: low)
    virtual ~Manager_004e4390();

    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_004e4390* ms_pInstance;

    // src: GUESS (confidence: low)
    int m_iMode;
    // src: GUESS (confidence: low)
    Pool_00844730 m_kPool;
    // src: GUESS (confidence: low)
    Set_00844730 m_kFirst;
    // src: GUESS (confidence: low)
    Set_00844730 m_kSecond;
    // src: GUESS (confidence: low)
    Lock_00844730 m_kLock;
    // src: GUESS (confidence: low)
    int m_i70;
    // src: GUESS (confidence: low)
    int m_i74;
    // src: GUESS (confidence: low)
    Slot_00844730 m_akSlots[12];
    // src: GUESS (confidence: low)
    VectorData_00844730 m_vItems;
    // src: GUESS (confidence: low)
    int m_i178;
};

Manager_004e4390::Manager_004e4390(int iMode)
    : m_iMode(iMode), m_i70(0), m_i74(0), m_i178(0)
{
    g_ulOwnerThread_05de5e00 = GetCurrentThreadId();
}
