// c5d-cflags: -/EHsc -/GL
// Takes the game's application object down: closes what it runs, then every part of it in turn.
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: SDK [0x00939e18]
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallback(class CallbackBase_0049ce50* pCallback);
// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476a60]
    void Shutdown();
};
extern "C" TempHeap s_TempHeap;  // src: SDK [0x06027810]
// src: GUESS (confidence: low)
struct StringData_0049ce50
{
    // src: GUESS (confidence: low) [0x0045e5c0]
    static StringData_0049ce50* GetInitData();

    int m_iRefs;
    int m_iLength;
    short m_s08;
    short m_sNoFree;
    char m_szText[4];  // +0xc
};

// src: GUESS (confidence: low)
class String_0049ce50
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0049ce50() : m_szText(StringData_0049ce50::GetInitData()->m_szText) {}

    // src: GUESS (confidence: low)
    __forceinline ~String_0049ce50()
    {
        StringData_0049ce50* pBlock = (StringData_0049ce50*)(m_szText - 12);
        if (pBlock != 0 && pBlock != StringData_0049ce50::GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_szText = 0;
        m_szText = StringData_0049ce50::GetInitData()->m_szText;
    }
    char* m_szText;
};

// src: GUESS (confidence: low)
class IntValue_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00468f70]
    IntValue_0049ce50();

    // src: GUESS (confidence: low) [0x00468f80]
    ~IntValue_0049ce50();

    int m_iValue;
};

// src: GUESS (confidence: low)
class Frame_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x0049cd90]
    Frame_0049ce50(int iMode);
    // src: GUESS (confidence: low) [0x0049bac0]
    virtual ~Frame_0049ce50();

    char m_ac04[0xb0];
};

// src: GUESS (confidence: low)
class OverlayListener_0049ce50
{
public:
    // src: GUESS (confidence: low)
    __forceinline OverlayListener_0049ce50() : m_iState(1) {}

    int m_iState;
};

// One registered Steam callback: calls a member function of its owner.
// src: GUESS (confidence: low)
class CallbackBase_0049ce50
{
public:
    // src: GUESS (confidence: low)
    __forceinline CallbackBase_0049ce50() : m_ucFlags(0), m_iCallback(0) {}
    // src: GUESS (confidence: low) [0x00493af0]
    virtual void Run(void* pData) = 0;

    unsigned char m_ucFlags;
    int m_iCallback;
};

// src: GUESS (confidence: low)
template <class T, class P>
class Callback_0049ce50 : public CallbackBase_0049ce50
{
public:
    typedef void (T::*Handler)(P*);

    // src: GUESS (confidence: low)
    __forceinline Callback_0049ce50(T* pOwner, Handler pfnHandler) : m_pOwner(pOwner), m_pfnHandler(pfnHandler)
    {
        if (pOwner && pfnHandler)
            Register(pOwner, pfnHandler);
    }
    // src: GUESS (confidence: low) [0x00493d10]
    void Register(T* pOwner, Handler pfnHandler);

    // src: GUESS (confidence: low)
    __forceinline ~Callback_0049ce50()
    {
        if (m_ucFlags & 1)
            SteamAPI_UnregisterCallback(this);
    }
    // src: GUESS (confidence: low) [0x00493af0]
    virtual void Run(void* pData);

    T* m_pOwner;
    Handler m_pfnHandler;
};

// src: GUESS (confidence: low)
class Pool_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x0067a560]
    Pool_0049ce50();

    // src: GUESS (confidence: low) [0x0067a250]
    ~Pool_0049ce50();

    char m_ac00[0x594];
};

// src: GUESS (confidence: low)
class Path_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x004d6a90]
    Path_0049ce50();

    // src: GUESS (confidence: low) [0x00496290]
    ~Path_0049ce50();

    char m_ac00[0x218];
};

// The database that the debug tools write to, with its two prepared queries.
// src: GUESS (confidence: low)
struct DebugDatabase_0049ce50
{
    // src: GUESS (confidence: low)
    __forceinline DebugDatabase_0049ce50() : m_kInsert(0), m_kSelect(0) {}

    Database::Connection m_kConnection;
    Database::Results m_kInsert;  // +0x7c
    Database::Results m_kSelect;  // +0xbc
};

// src: GUESS (confidence: low)
class Timers_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x007b2130]
    Timers_0049ce50();

    // src: GUESS (confidence: low) [0x007b1cb0]
    ~Timers_0049ce50();

    char m_ac00[0x67c];
};

// src: GUESS (confidence: low)
class Queue_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00651550]
    Queue_0049ce50();

    // src: GUESS (confidence: low) [0x00651570]
    ~Queue_0049ce50();

    char m_ac00[0x1c];
};

// src: GUESS (confidence: low)
class Pending_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x0064c8a0]
    Pending_0049ce50();

    // src: GUESS (confidence: low) [0x0064c8c0]
    ~Pending_0049ce50();

    char m_ac00[0x28];
};

// src: GUESS (confidence: low)
class ZeroValue_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x005e8770]
    ZeroValue_0049ce50();

    // src: GUESS (confidence: low) [0x00845a00]
    ~ZeroValue_0049ce50();

    int m_iValue;
};

// src: GUESS (confidence: low)
class Record_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x0079a130]
    Record_0049ce50();

    // src: GUESS (confidence: low) [0x0079ac90]
    ~Record_0049ce50();

    char m_ac00[0x224];
};

// src: GUESS (confidence: low)
class Slot_0049ce50
{
public:
    // src: GUESS (confidence: low)
    __forceinline Slot_0049ce50() : m_pTarget(0) {}
    virtual void Run() = 0;

    void* m_pTarget;
};

// src: GUESS (confidence: low)
class SlotA_0049ce50 : public Slot_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x004922b0]
    virtual void Run();

    char m_ac08[0xc];
};

// src: GUESS (confidence: low)
class SlotB_0049ce50 : public Slot_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x004922c0]
    virtual void Run();

    char m_ac08[0xc];
};

// src: GUESS (confidence: low)
class SlotC_0049ce50 : public Slot_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x004922e0]
    virtual void Run();

    char m_ac08[0x14];
};

// src: GUESS (confidence: low)
class SlotD_0049ce50 : public Slot_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00492310]
    virtual void Run();

    char m_ac08[0xc];
};

// src: GUESS (confidence: low)
class SlotE_0049ce50 : public Slot_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00492330]
    virtual void Run();

    char m_ac08[0x18];
};

// src: GUESS (confidence: low)
class SlotF_0049ce50 : public Slot_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x00492380]
    virtual void Run();

    char m_ac08[0xc];
};

// src: GUESS (confidence: low)
struct OverlayEvent_0049ce50;
// src: GUESS (confidence: low)
struct JoinEvent_0049ce50;
// src: GUESS (confidence: low)
struct ServerEvent_0049ce50;

// src: GUESS (confidence: low)
class Application_0049ce50 : public Frame_0049ce50, public OverlayListener_0049ce50
{
public:
    // src: GUESS (confidence: low) [0x0049ce50]
    Application_0049ce50();
    // src: GUESS (confidence: low) [0x0049f8c0]
    virtual ~Application_0049ce50();

    // src: GUESS (confidence: low) [0x0049f160]
    void Shutdown();

    // src: GUESS (confidence: low) [0x00492d50]
    void OnOverlay(OverlayEvent_0049ce50* pEvent);
    // src: GUESS (confidence: low) [0x00498970]
    void OnJoin(JoinEvent_0049ce50* pEvent);
    // src: GUESS (confidence: low) [0x00498a70]
    void OnServer(ServerEvent_0049ce50* pEvent);
    // src: GUESS (confidence: low) [0x00492710]
    void SetDefaults();

    char m_acb8[0x18];
    int m_id0;
    char m_acd4[0x14];
    Pool_0049ce50 m_kPool;  // +0xe8
    int m_i67c;
    int m_i680;
    String_0049ce50 m_str684;
    IntValue_0049ce50 m_k688;
    IntValue_0049ce50 m_k68c;
    int m_i690;
    int m_i694;
    Callback_0049ce50<Application_0049ce50, OverlayEvent_0049ce50> m_kOverlayCallback;  // +0x698
    Callback_0049ce50<Application_0049ce50, JoinEvent_0049ce50> m_kJoinCallback;
    Callback_0049ce50<Application_0049ce50, ServerEvent_0049ce50> m_kServerCallback;
    char m_ac6e0[8];
    int m_i6e8;
    int m_i6ec;
    char m_ac6f0[0x1f];
    bool m_b70f;
    Path_0049ce50 m_kPath;  // +0x710
    String_0049ce50 m_str928;
    String_0049ce50 m_str92c;
    char m_ac930[0x14];
    Database::Connection m_kConnection;    // +0x944
    DebugDatabase_0049ce50 m_kDebugDatabase;  // +0x9c0
    Timers_0049ce50 m_kTimers;                // +0xabc
    Queue_0049ce50 m_kQueue;                  // +0x1138
    Pending_0049ce50 m_kPending;              // +0x1154
    ZeroValue_0049ce50 m_k117c;
    Record_0049ce50 m_kRecord;  // +0x1180
    char m_ac13a4[0x10];
    bool m_b13b4;
    int m_i13b8;
    bool m_b13bc;
    int m_i13c0;
    int m_i13c4;
    int m_i13c8;
    String_0049ce50 m_str13cc;
    unsigned long m_ulMainThread;  // +0x13d0
    SlotA_0049ce50 m_kSlotA;
    SlotB_0049ce50 m_kSlotB;
    SlotC_0049ce50 m_kSlotC;
    SlotD_0049ce50 m_kSlotD;
    SlotE_0049ce50 m_kSlotE;
    SlotF_0049ce50 m_kSlotF;
    int m_i1460;
};


Application_0049ce50::~Application_0049ce50()
{
    Shutdown();
    s_TempHeap.Shutdown();
}
