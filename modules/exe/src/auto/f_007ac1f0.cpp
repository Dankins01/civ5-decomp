// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Sends a number to the link's own entry of the event table, with the link as the current message handler.
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Host_007ac1f0;
// The host an event is for, and which of its entries.
// src: GUESS (confidence: low)
struct Handle_007ac1f0
{
    Handle_007ac1f0() {}
    Handle_007ac1f0(const Handle_007ac1f0& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_007ac1f0* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00619bb0]
    Handle_007ac1f0 GetHandle(int iMajor, int iMinor);
};
// src: GUESS (confidence: low)
struct Arguments_007ac1f0
{
    Arguments_007ac1f0(float fValue)
    {
        m_i00 = 0;
        m_fValue = fValue;
        m_i04 = -1;
    }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0061ac20]
void Run_0061ac20();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_007ac1f0
{
    Target_007ac1f0(Host_007ac1f0* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_007ac1f0* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_007ac1f0
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_007ac1f0 kHandle, const Arguments_007ac1f0& kArguments,
                                 const Target_007ac1f0& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_007ac1f0
{
    int m_i00;
    Queue_007ac1f0 m_kQueue;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xc4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_007ac1f0(const Handle_007ac1f0& kHandle, const Arguments_007ac1f0& kArguments)
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.m_pkHost->m_kQueue.Add(kHandle, kArguments, Target_007ac1f0(kHandle.m_pkHost, Run_0061ac20), 0, 0);
}
// src: GUESS (confidence: low)
struct ScopedValue_007ac1f0
{
    ScopedValue_007ac1f0(int& riTarget, int iValue) : m_riTarget(riTarget), m_iPrevious(riTarget) { riTarget = iValue; }
    ~ScopedValue_007ac1f0() { m_riTarget = m_iPrevious; }
    int& m_riTarget;  // src: GUESS (confidence: medium)
    int m_iPrevious;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct HandlerScope_007ac1f0
{
    explicit __forceinline HandlerScope_007ac1f0(int iHandler)
        : m_kFirst(g_kMessageHandlers_01893980.m_iCurrent, iHandler),
          m_kSecond(g_kMessageHandlers_02894a00.m_iCurrent, iHandler),
          m_kThird(g_kMessageHandlers_02895780.m_iCurrent, iHandler)
    {
    }
    ScopedValue_007ac1f0 m_kFirst;  // src: GUESS (confidence: low)
    ScopedValue_007ac1f0 m_kSecond;  // src: GUESS (confidence: low)
    ScopedValue_007ac1f0 m_kThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FormationLink_007ac1f0
{
public:
    // src: GUESS (confidence: low) [0x007ac1f0]
    void SetValue(float fValue);
private:
    char m_ac00000[0x1005c];
    HandlerSet_00620b60 m_kEvents;  // +0x1005c, src: GUESS (confidence: low)
    char m_ac1005d[0x24de8 - 0x1005d];
    float m_fValue;  // +0x24de8, src: GUESS (confidence: low)
    char m_ac24dec[0x68];
    int m_iHandler;  // +0x24e54, src: GUESS (confidence: low)
};

void FormationLink_007ac1f0::SetValue(float fValue)
{
    HandlerScope_007ac1f0 kScope(m_iHandler);
    Handle_007ac1f0 kHandle = m_kEvents.GetHandle(0, 0);
    Send_007ac1f0(kHandle, Arguments_007ac1f0(fValue));
    m_fValue = fValue;
}
