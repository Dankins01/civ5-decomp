// c5d-cflags: -/EHsc -/GL
// c5d-review: FindEntry and the queue functions are declared noalias: the original shows the compiler knew that these calls
// write to nothing else (the stores to the locals passed to the queue come late, a field is not read again).
// Sets how see-through a unit is and tells the queue behind its items; while events are held back, puts this off.
// Message and call as the queue of held back events takes them.
// src: GUESS (confidence: low)
struct Block_005e20b0;
// src: GUESS (confidence: low)
struct Vector4_005e20b0;
// src: GUESS (confidence: low)
class CommandBuffer_005e20b0
{
public:
    // src: GUESS (confidence: low) [0x005e20b0]
    void Add(const Block_005e20b0& kBlock, const Vector4_005e20b0& kCall, int iKind);
};
// src: GUESS (confidence: low)
class __single_inheritance HandlerSet_00620b60;
// src: GUESS (confidence: low)
struct Call_0061df90
{
    HandlerSet_00620b60* m_pObject;  // src: GUESS (confidence: low)
    void (HandlerSet_00620b60::*m_pfnMethod)(int);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0061df90;
// src: GUESS (confidence: low)
struct Handle_0061df90
{
    // src: GUESS (confidence: low)
    Handle_0061df90(const Handle_0061df90& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low)
    Host_0061df90* GetHost() const { return m_pkHost; }
    Host_0061df90* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// Starts or stops an item.
// src: GUESS (confidence: low)
struct Switch_0061df90
{
    // src: GUESS (confidence: low)
    Switch_0061df90() : m_i00(0), m_i04(-1), m_i08(-1), m_bOn(false) { m_i04 = -1; m_i00 = 0; }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    bool m_bOn;  // src: GUESS (confidence: low)
    int m_ai10[15];
    int m_iItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0061df90
{
    // src: GUESS (confidence: low)
    Arguments_0061df90(float fValue) : m_i00(0), m_i04(-1), m_fValue(fValue) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005043f0]
void Run_005043f0();
// src: GUESS (confidence: low) [0x00504350]
void Run_00504350();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0061df90
{
    // src: GUESS (confidence: low)
    Target_0061df90(Host_0061df90* pkHost, void (*pfnRun)())
    {
        m_pfnRun = pfnRun;
        m_pkHost = pkHost;
    }
    Host_0061df90* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061df90
{
public:
    // src: GUESS (confidence: low) [0x0064abf0]
    __declspec(noalias) void AddSwitch(Handle_0061df90 kHandle, const Switch_0061df90& kArguments,
                                       const Target_0061df90& kTarget, int iKind, int iBuffer);
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_0061df90 kHandle, const Arguments_0061df90& kArguments,
                                 const Target_0061df90& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_0061df90
{
    char m_ac00[0x14];
    Queue_0061df90 m_kQueue;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xd4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_0061df90(const Handle_0061df90& kHandle, const Switch_0061df90& kArguments, void (*pfnRun)())
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.GetHost()->m_kQueue.AddSwitch(kHandle, kArguments, Target_0061df90(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low)
__forceinline void Send_0061df90(const Handle_0061df90& kHandle, const Arguments_0061df90& kArguments, void (*pfnRun)())
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.GetHost()->m_kQueue.Add(kHandle, kArguments, Target_0061df90(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low)
struct Item_00619b00
{
    char m_ac00[0x24];
    unsigned int m_uiValue;  // +0x24, src: GUESS (confidence: low)
    int m_i28;
};
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    Item_00619b00* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    char m_ac008[0x2c8];
    Handle_0061df90 m_kHandle;  // +0x2d0, src: GUESS (confidence: low)
    char m_ac2d8[0x30];
    unsigned int m_uiValue;  // +0x308, src: GUESS (confidence: low)
    char m_ac30c[0x30];
};
// src: GUESS (confidence: low)
struct Entry_0061ed90
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_00617d20 m_kState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0061ed90
{
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const { return ui < m_uiCount && !m_pkEntries[ui].IsFree(); }
    // src: GUESS (confidence: low)
    UnitState_00617d20& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }
    char m_ac00[8];
    Entry_0061ed90* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entry_00619a80
{
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Iter_00619a80
{
    // src: GUESS (confidence: low)
    explicit Iter_00619a80(Entry_00619a80* p) : m_p(p) {}
    Entry_00619a80* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entries_00619a80
{
    int m_i00;
    Entry_00619a80* m_pFirst;  // src: GUESS (confidence: low)
    Entry_00619a80* m_pLast;  // src: GUESS (confidence: low)
    Entry_00619a80* m_pEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_0061df90
{
    int m_i00;
    int m_iMinor;  // src: GUESS (confidence: low)
    int m_iMajor;  // src: GUESS (confidence: low)
    int m_ai0c[3];
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061df90]
    void OnEvent_0061df90(int iMessage);
private:
    // src: GUESS (confidence: low) [0x00619a80]
    __declspec(noalias) Iter_00619a80 FindEntry(int iMajor, int iMinor);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetEntry(int iMajor, int iMinor)
    {
        Iter_00619a80 it = FindEntry(iMajor, iMinor);
        Entry_00619a80* const pkEnd = m_kNumbers.m_pLast;
        return it.m_p != pkEnd ? it.m_p->m_iValue : -1;
    }
    char m_ac000[0xc8];
    EntryArray_0061ed90 m_kEntries;  // src: GUESS (confidence: low)
    char m_ac0d8[0x10];
    Entries_00619a80 m_kNumbers;  // +0xe8, src: GUESS (confidence: low)
    char m_ac0f8[0x20];
    CommandBuffer_005e20b0 m_kQueue;  // src: GUESS (confidence: low)
    char m_ac119[0xf];
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};

void HandlerSet_00620b60::OnEvent_0061df90(int iMessage)
{
    if (m_ucFlags & 1)
    {
        Call_0061df90 kCall;
        kCall.m_pfnMethod = &HandlerSet_00620b60::OnEvent_0061df90;
        kCall.m_pObject = this;
        m_kQueue.Add(*(const Block_005e20b0*)iMessage, (const Vector4_005e20b0&)kCall, 0);
        return;
    }
    const Message_0061df90* pkMessage = (const Message_0061df90*)iMessage;
    const unsigned int uiEntry = GetEntry(pkMessage->m_iMajor, pkMessage->m_iMinor);
    if (m_kEntries.IsUsed(uiEntry))
    {
        UnitState_00617d20& kState = m_kEntries.Get(uiEntry);
        const unsigned int uiItems = kState.m_uiItems;
        for (unsigned int i = 0; i < uiItems; ++i)
        {
            Switch_0061df90 kArguments;
            kArguments.m_iItem = i;
            Send_0061df90(kState.m_kHandle, kArguments, Run_005043f0);
        }
        kState.m_uiValue = pkMessage->m_iValue;
        if (kState.m_uiValue == -1)
            kState.m_uiValue = 1000;
        for (unsigned int i = 0; i < kState.m_uiItems; ++i)
            kState.m_pkItems[i].m_uiValue = kState.m_uiValue;
        Send_0061df90(kState.m_kHandle, Arguments_0061df90((float)kState.m_uiValue), Run_00504350);
    }
}
