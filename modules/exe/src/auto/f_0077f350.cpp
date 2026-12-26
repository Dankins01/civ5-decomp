// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Sends a number to one of the entries of the event table.

// src: GUESS (confidence: low)
struct Host_0077f350;
// The host an event is for, and which of its entries.
// src: GUESS (confidence: low)
struct Handle_0077f350
{
    Handle_0077f350() {}
    Handle_0077f350(const Handle_0077f350& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_0077f350* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00619bb0]
    Handle_0077f350 GetHandle(int iMajor, int iMinor);
};
// src: GUESS (confidence: low)
struct Arguments_0077f350
{
    Arguments_0077f350(float fValue)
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
struct Target_0077f350
{
    Target_0077f350(Host_0077f350* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_0077f350* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0077f350
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_0077f350 kHandle, const Arguments_0077f350& kArguments,
                                 const Target_0077f350& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_0077f350
{
    int m_i00;
    Queue_0077f350 m_kQueue;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xc4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_0077f350(const Handle_0077f350& kHandle, const Arguments_0077f350& kArguments)
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.m_pkHost->m_kQueue.Add(kHandle, kArguments, Target_0077f350(kHandle.m_pkHost, Run_0061ac20), 0, 0);
}
// src: GUESS (confidence: low) [0x02bf4b78]
extern HandlerSet_00620b60 g_kTable_0077f350;

// src: GUESS (confidence: low) [0x0077f350]
void SendValue_0077f350(int iMajor, int iMinor, float fValue)
{
    Handle_0077f350 kHandle = g_kTable_0077f350.GetHandle(iMajor, iMinor);
    Send_0077f350(kHandle, Arguments_0077f350(fValue));
}
