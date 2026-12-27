// c5d-cflags: -/EHsc -/GL
// Closes the screen of a request: when others wait, the next one is taken off the list and posted to the game
// core; otherwise the screen goes away and the game goes on.
#include <list>
#include "FCriticalSection.h"
#include "FrameAllocator_004c4620.h"
#include "GameHandle_0042c640.h"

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

// src: GUESS (confidence: medium) [0x01893980]
struct MessageHandlers_01893980
{
    int m_iCurrent;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;
// src: GUESS (confidence: medium) [0x02895780]
struct MessageHandlers_02895780
{
    int m_iCurrent;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x02895780]
extern MessageHandlers_02895780 g_kMessageHandlers_02895780;

// One waiting request; the message it is posted with has this size, less the places the net fills in.
// src: GUESS (confidence: low)
struct Request_006726a0
{
    int m_i00;
    int m_iId;  // +0x04, src: GUESS (confidence: low)
    int m_ai08[0x103];
};
// src: GUESS (confidence: low)
struct CopyStruct_00490310;
// src: GUESS (confidence: low)
struct MessageRecord_0066f920;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x0066f920]
    MessageRecord_0066f920* PushMessage76_0066f920(const MessageRecord_0066f920& kRecord, const CopyStruct_00490310* pBody);
    char m_ac00[0x34];
};
// src: GUESS (confidence: low) [0x02896388]
struct NetQueueSlot_007d28b0
{
    MessageQueue_005d9d50 m_queue;  // src: GUESS (confidence: low)
    FCriticalSection m_lock;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02896388]
extern NetQueueSlot_007d28b0 g_netQueues_02896388[];
// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    char m_ac00[0x800180];
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];
// src: GUESS (confidence: low) [0x00668b50]
void* AllocTrace_00668b50();

// src: GUESS (confidence: low)
class Engine_00667150
{
public:
    // src: GUESS (confidence: low) [0x00492c90]
    int GetValue(int iIndex) const;
    // src: GUESS (confidence: low) [0x004926f0]
    void SetValue(int iValue);
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_00667150* g_pEngine_00667150;

// src: GUESS (confidence: low)
template <class T, class R>
struct Owner_006726a0
{
    // src: GUESS (confidence: low)
    __forceinline Owner_006726a0(R& kOther)
    {
        m_p = kOther.m_object;
        kOther.m_object = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Owner_006726a0() { if (m_p) m_p->Release(); }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_p; }

    T* m_p;
};

// src: GUESS (confidence: low)
class Screen_006726a0
{
public:
    // src: GUESS (confidence: low) [0x006726a0]
    void OnClosed();

    char m_ac000[0x1e4];
    int m_iId;  // +0x1e4, src: GUESS (confidence: low)
    std::list<Request_006726a0, FSTL_Tagged_Allocator<Request_006726a0, 0, 19> > m_kWaiting;  // +0x1e8, src: GUESS (confidence: low)
    char m_ac1f4[0x28];
    bool m_bOpen;  // +0x21c, src: GUESS (confidence: low)
    char m_ac21d[0x5f];
    bool m_bBusy;  // +0x27c, src: GUESS (confidence: low)
};

void Screen_006726a0::OnClosed()
{
    if (m_bBusy)
        return;
    if (!m_kWaiting.empty())
    {
        Request_006726a0 kNext = *m_kWaiting.begin();
        m_iId = kNext.m_iId;
        m_kWaiting.erase(m_kWaiting.begin());
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_queue.PushMessage76_0066f920(
            (const MessageRecord_0066f920&)kNext, 0);
        g_netQueues_02896388[g_kMessageHandlers_02895780.m_iCurrent].m_lock.Leave();
        return;
    }
    m_iId = -1;
    if (!CreateHandle_004455d0()->GetFlagD4())
    {
        g_pEngine_00667150->SetValue(g_pEngine_00667150->GetValue(1));
        m_bOpen = false;
    }
    else
    {
        *(int*)((FrameAllocator_004c4620*)&g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent])->AllocRecord314() = 4;
        AllocTrace_00668b50();
    }
    Owner_006726a0<GameObject_0042c640, Handle_0042c640> pGame(CreateHandle_0042c640());
    Owner_006726a0<PlayerObject_0040c140, Handle_0040c140> pPlayer(CreateHandle_0040c140(pGame->GetValue0C()));
    if (pPlayer.m_p)
        pPlayer->v39();
}
