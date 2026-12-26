// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Tells the link's own entry of the event table what is left of its hundred points, then sets the formation up again.

// src: GUESS (confidence: low)
struct Host_007ad8e0;
// The host an event is for, and which of its entries.
// src: GUESS (confidence: low)
struct Handle_007ad8e0
{
    Handle_007ad8e0() {}
    Handle_007ad8e0(const Handle_007ad8e0& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_007ad8e0* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00619bb0]
    Handle_007ad8e0 GetHandle(int iMajor, int iMinor);
    // src: GUESS (confidence: low) [0x00619c00]
    void GetValues(Handle_007ad8e0 kHandle, struct Values_007ad8e0* pkValues);
};
// src: GUESS (confidence: low)
struct Arguments_007ad8e0
{
    Arguments_007ad8e0(int iKind, int iLeft) : m_iKind(iKind), m_iLeft(iLeft) {}
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iLeft;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0061a840]
void Run_0061a840();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_007ad8e0
{
    Target_007ad8e0(Host_007ad8e0* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_007ad8e0* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_007ad8e0
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_007ad8e0 kHandle, const Arguments_007ad8e0& kArguments,
                                 const Target_007ad8e0& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_007ad8e0
{
    int m_i00;
    Queue_007ad8e0 m_kQueue;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xc4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_007ad8e0(const Handle_007ad8e0& kHandle, const Arguments_007ad8e0& kArguments)
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.m_pkHost->m_kQueue.Add(kHandle, kArguments, Target_007ad8e0(kHandle.m_pkHost, Run_0061a840), 0, 0);
}
// src: GUESS (confidence: low)
struct Values_007ad8e0
{
    Values_007ad8e0() : m_i00(-1), m_i04(-1), m_i08(-1), m_i0c(-1), m_iPoints(100) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_iPoints;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FormationLink_007ad790
{
public:
    // src: GUESS (confidence: low) [0x007ad8e0]
    void SendPoints(int iKind, int iTimes);
private:
    // src: GUESS (confidence: low) [0x007ad790]
    void SetUp(const char* szName);
    char m_ac00000[0x1005c];
    HandlerSet_00620b60 m_kEvents;  // +0x1005c, src: GUESS (confidence: low)
    char m_ac1005d[0x24ded - 0x1005d];
    char m_szName[0x40];  // +0x24ded, src: GUESS (confidence: low)
};

void FormationLink_007ad790::SendPoints(int iKind, int iTimes)
{
    Handle_007ad8e0 kHandle = m_kEvents.GetHandle(0, 0);
    Values_007ad8e0 kValues;
    m_kEvents.GetValues(kHandle, &kValues);
    int iLeft = 99 - kValues.m_iPoints * iTimes;
    if (iLeft < 0)
        iLeft = 0;
    Send_007ad8e0(kHandle, Arguments_007ad8e0(iKind, iLeft));
    SetUp(m_szName);
}
