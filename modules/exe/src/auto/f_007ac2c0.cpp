// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Sends a name and a number to the link's own entry of the event table.
#include <string.h>

// src: GUESS (confidence: low)
struct Host_007ac2c0;
// The host an event is for, and which of its entries.
// src: GUESS (confidence: low)
struct Handle_007ac2c0
{
    Handle_007ac2c0() {}
    Handle_007ac2c0(const Handle_007ac2c0& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_007ac2c0* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00619bb0]
    Handle_007ac2c0 GetHandle(int iMajor, int iMinor);
};
// src: GUESS (confidence: low)
struct Arguments_007ac2c0
{
    Arguments_007ac2c0(const char* szName, int iValue) : m_i04(-1), m_i08(-1)
    {
        m_szName[0] = 0;
        m_iValue = iValue;
        strcpy(m_szName, szName);
        m_iKind = 2;
    }
    int m_iKind;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    char m_szName[0x40];  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0061ad40]
void Run_0061ad40();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_007ac2c0
{
    Target_007ac2c0(Host_007ac2c0* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_007ac2c0* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_007ac2c0
{
public:
    // src: GUESS (confidence: low) [0x0064abf0]
    __declspec(noalias) void Add(Handle_007ac2c0 kHandle, const Arguments_007ac2c0& kArguments,
                                 const Target_007ac2c0& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_007ac2c0
{
    int m_i00;
    Queue_007ac2c0 m_kQueue;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xc4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_007ac2c0(const Handle_007ac2c0& kHandle, const Arguments_007ac2c0& kArguments)
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.m_pkHost->m_kQueue.Add(kHandle, kArguments, Target_007ac2c0(kHandle.m_pkHost, Run_0061ad40), 0, 0);
}
// src: GUESS (confidence: low)
class FormationLink_007ac2c0
{
public:
    // src: GUESS (confidence: low) [0x007ac2c0]
    void SendName(const char* szName, int iValue);
private:
    char m_ac00000[0x1005c];
    HandlerSet_00620b60 m_kEvents;  // +0x1005c, src: GUESS (confidence: low)
};

void FormationLink_007ac2c0::SendName(const char* szName, int iValue)
{
    Handle_007ac2c0 kHandle = m_kEvents.GetHandle(0, 0);
    Send_007ac2c0(kHandle, Arguments_007ac2c0(szName, iValue));
}
