// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Constructor of an object with two interfaces, two pool objects, a timer and a queue: starts the timer and
// leaves everything else empty.
#include <string.h>
#include <deque>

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

extern "C" {
// src: LIB (Windows)
__declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* piCount);
}

// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* __cdecl GetInitData();
};

// src: GUESS (confidence: low)
struct String_004be540
{
    __forceinline String_004be540() { m_pcData = (char*)SaveString_007975e0::GetInitData() + 12; }
    char* m_pcData;
};

// src: GUESS (confidence: low)
class PoolObject_00b21980
{
public:
    // src: GUESS (confidence: low) [0x0067a560]
    PoolObject_00b21980();
    int m_ai00[0x165];
};

// src: GUESS (confidence: low)
template <class T, int N> struct Value_004be540
{
    __forceinline Value_004be540() : m(N) {}
    T m;
};

// src: GUESS (confidence: low)
class First_004be540
{
public:
    __forceinline First_004be540() {}
    virtual ~First_004be540();
    Value_004be540<int, 2> m_i04;
    Value_004be540<int, 0> m_i08;
    Value_004be540<int, 12> m_i0c;
};

// src: GUESS (confidence: low)
class Second_004be540
{
public:
    __forceinline Second_004be540() {}
    // src: GUESS (confidence: low)
    virtual ~Second_004be540();
};

// src: GUESS (confidence: low)
struct Timer_004be540
{
    __forceinline Timer_004be540()
    {
        QueryPerformanceCounter(&m_iStart);
        m_fTime = 0.0f;
    }
    __int64 m_iStart;
    float m_fTime;
};

// src: GUESS (confidence: low)
class Session_004be540 : public First_004be540, public Second_004be540
{
public:
    // src: GUESS (confidence: low) [0x004be540]
    Session_004be540();
    virtual ~Session_004be540();
    int m_i14;
    String_004be540 m_strName;      // +0x18
    PoolObject_00b21980 m_kPoolA;   // +0x1c
    PoolObject_00b21980 m_kPoolB;   // +0x5b0
    Timer_004be540 m_kTimer;        // +0xb48
    float m_f58;                    // +0xb58
    float m_f5c;
    bool m_b60;                     // +0xb60
    char m_ac61[4];
    bool m_b65;
    bool m_b66;
    bool m_b67;
    bool m_b68;
    bool m_b69;
    char m_ac6a[18];
    int m_ai7c[6];                  // +0xb7c
    String_004be540 m_strA;         // +0xb94
    String_004be540 m_strB;         // +0xb98
    std::deque<int, FSTL_Tagged_Allocator<int, 0, 0> > m_kQueue;  // +0xb9c
};

Session_004be540::Session_004be540()
    : m_i14(0), m_f58(0.0f), m_f5c(0.0f), m_b60(false), m_b65(false), m_b66(true), m_b67(true), m_b68(false), m_b69(false)
{
    memset(m_ai7c, 0, sizeof(m_ai7c));
}
