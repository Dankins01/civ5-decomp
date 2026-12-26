// c5d-cflags: -/EHsc -/GL
// Notes how long the last picture took, in the list of the last 36000 ones, and starts the clock anew.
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
struct Elem_00793830
{
    float m_fTime;  // src: GUESS (confidence: low)
    int m_iTurn;  // src: GUESS (confidence: low)
};
// src: LIB [0x00793af0]
template <> void std::vector<Elem_00793830, FSTL_Tagged_Allocator<Elem_00793830, 0,
    21> >::push_back(const Elem_00793830&);
// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iStart);
// src: GUESS (confidence: low)
inline double Since_00793b50(__int64 iStart) { return ReadTimer_00790a20(iStart); }
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* piCounter);
// src: GUESS (confidence: low)
class Automation_00794f60
{
public:
    int m_ai00[5];
    int m_iTurn;  // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c635b0]
extern Automation_00794f60* g_pAutomation_02c635b0;
// src: GUESS (confidence: low)
class Timer_00793b50
{
public:
    __forceinline float Stop() { return m_fTime = (float)Since_00793b50(m_iStart); }  // src: GUESS (confidence: low)
    __forceinline float Read() const { return (float)Since_00793b50(m_iStart); }  // src: GUESS (confidence: low)
    __forceinline void Start()
    {
        QueryPerformanceCounter(&m_iStart);
        m_fTime = 0.0f;
    }  // src: GUESS (confidence: low)
    __int64 m_iStart;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
typedef std::vector<Elem_00793830, FSTL_Tagged_Allocator<Elem_00793830, 0, 21> > Times_00793b50;
// src: GUESS (confidence: low)
class TestList_007942b0
{
public:
    // src: GUESS (confidence: low) [0x00793b50]
    void Restart();
    Timer_00793b50 m_kTimer;  // src: GUESS (confidence: low)
    Times_00793b50 m_kTimes;  // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiNext;    // +0x20, src: GUESS (confidence: low)
    int m_iPictures;          // +0x24, src: GUESS (confidence: low)
};
void TestList_007942b0::Restart()
{
    int iTurn = g_pAutomation_02c635b0->m_iTurn;
    if (m_kTimes.size() < 36000)
    {
        Elem_00793830 kTime;
        kTime.m_fTime = m_kTimer.Read();
        kTime.m_iTurn = iTurn;
        m_kTimes.push_back(kTime);
    }
    else
    {
        Elem_00793830& kTime = m_kTimes[m_uiNext];
        kTime.m_fTime = m_kTimer.Read();
        kTime.m_iTurn = iTurn;
        if (++m_uiNext >= 36000)
            m_uiNext = 0;
    }
    m_kTimer.Stop();
    m_kTimer.Start();
    ++m_iPictures;
}
