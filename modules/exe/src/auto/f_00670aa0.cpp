// c5d-cflags: -/EHsc -/GL
// c5d-review: FireMallocAligned, FireFreeAligned and Leave are declared noalias: the original's code shows the compiler
// knew that the call writes to nothing else.
// Lets go of a chat message by its number: the part of it that waited is sent as one net message, and a number that has
// no message leaves the set of open ones.
#include <list>
#include <set>
#include <string.h>

// src: SDK [0x0045ddf0]
__declspec(noalias) void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
__declspec(noalias) void FireFreeAligned(void* pBlock);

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
    // src: GUESS (confidence: low)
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
struct Bytes_00670aa0
{
    // src: GUESS (confidence: low)
    __forceinline ~Bytes_00670aa0() { FireFreeAligned(m_pcData); }
    char* m_pcData;            // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Ints_00670aa0
{
    // src: GUESS (confidence: low)
    __forceinline ~Ints_00670aa0() { FireFreeAligned(m_piData); }
    int* m_piData;             // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Waiting_00670aa0
{
    int m_iId;              // src: GUESS (confidence: low)
    Ints_00670aa0 m_kInts;        // +0x04, src: GUESS (confidence: low)
    Bytes_00670aa0 m_kBytes;      // +0x10, src: GUESS (confidence: low)
    char m_acText[0x200];   // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Less_006824d0
{
    // src: GUESS (confidence: low)
    // The numbers are compared without their sign: the lookup is shared with the sets of unsigned numbers (0x00666030).
    bool operator()(int a, int b) const { return (unsigned int)a < (unsigned int)b; }
};
typedef std::set<int, Less_006824d0> Set_006824d0;
typedef std::_Tree<std::_Tset_traits<int, Less_006824d0, std::allocator<int>, false> > Tree_006824d0;
// src: LIB [0x006824d0]
template <> Tree_006824d0::iterator Tree_006824d0::erase(const_iterator, const_iterator);
// Declared only: the game has it once for all sets with elements of this size.
// src: LIB [0x00666030]
template <> Tree_006824d0::_Paircc Tree_006824d0::_Eqrange(const int&) const;
// src: GUESS (confidence: low)
struct MessageHandlers_02895780
{
    // src: GUESS (confidence: low)
    __forceinline int GetCurrent() const { return m_iCurrent; }
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;
// src: GUESS (confidence: low)
class FCriticalSection
{
public:
    // src: GUESS (confidence: medium) [0x0045e120]
    __declspec(noalias) void Leave();
    char m_ac00[0x18];
};
// src: GUESS (confidence: low)
struct MessageData_004cad90
{
    int m_ai00[2];
    int m_iId;                 // +0x08, src: GUESS (confidence: low)
    int m_i0c;
    char m_acText[0x200];      // +0x10, src: GUESS (confidence: low)
    char m_ac210[0x180];
    unsigned int m_uiBytes;    // +0x390, src: GUESS (confidence: low)
    char m_acBytes[20];        // +0x394, src: GUESS (confidence: low)
    unsigned int m_uiInts;     // +0x3a8, src: GUESS (confidence: low)
    int m_aiInts[20];          // +0x3ac, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004cad90]
    MessageData_004cad90* PushMessage_004cad90();
    int m_ai00[13];
};
// src: GUESS (confidence: low)
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_kQueue;  // src: GUESS (confidence: low)
    FCriticalSection m_kSection;     // +0x34, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low)
class Panel_00673b40
{
public:
    // src: GUESS (confidence: low) [0x00670aa0]
    void CloseMessage(int iId);
private:
    typedef std::list<Waiting_00670aa0, FSTL_Tagged_Allocator<Waiting_00670aa0, 0, 19> > List;
    char m_ac000[0x1f4];
    List m_kWaiting;       // +0x1f4, src: GUESS (confidence: low)
    char m_ac200[0xc];
    Set_006824d0 m_kOpen;  // +0x20c, src: GUESS (confidence: low)
};

void Panel_00673b40::CloseMessage(int iId)
{
    for (List::iterator it = m_kWaiting.begin(), itEnd = m_kWaiting.end(); it != itEnd; ++it)
    {
        if (it->m_iId == iId)
        {
            const int iCurrent = g_kMessageHandlers_02895780.GetCurrent();
            MessageData_004cad90* pData = g_netQueues_02896388[iCurrent].m_kQueue.PushMessage_004cad90();
            ((unsigned int*)pData)[-1] |= 2;
            pData->m_iId = it->m_iId;
            strncpy(pData->m_acText, it->m_acText, 0x200);
            pData->m_acText[0x1ff] = 0;
            pData->m_uiBytes = it->m_kBytes.m_uiSize < 20 ? it->m_kBytes.m_uiSize : 20;
            for (unsigned int ui = 0; ui < pData->m_uiBytes; ++ui)
                pData->m_acBytes[ui] = it->m_kBytes.m_pcData[ui];
            pData->m_uiInts = it->m_kInts.m_uiSize < 20 ? it->m_kInts.m_uiSize : 20;
            for (unsigned int ui = 0; ui < pData->m_uiInts; ++ui)
                pData->m_aiInts[ui] = it->m_kInts.m_piData[ui];
            g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_kSection.Leave();
            m_kWaiting.erase(it);
            return;
        }
    }
    m_kOpen.erase(iId);
}
