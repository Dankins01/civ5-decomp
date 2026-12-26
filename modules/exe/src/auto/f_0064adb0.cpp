// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Queues an event for the host behind a handle, if that host is open.

// src: GUESS (confidence: low)
struct Arguments_0064adb0;
// src: GUESS (confidence: low) [0x0059c9f0]
void Run_0059c9f0();
// src: GUESS (confidence: low)
struct Host_0064adb0;
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0064adb0
{
    Target_0064adb0(Host_0064adb0* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_0064adb0* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handle_0064adb0
{
public:
    // src: GUESS (confidence: low)
    Handle_0064adb0(const Handle_0064adb0& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low) [0x0064adb0]
    void Post(const Arguments_0064adb0& kArguments, int iBuffer) const;
private:
    // src: GUESS (confidence: low)
    Host_0064adb0* GetHost() const { return m_pkHost; }
    Host_0064adb0* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0064adb0
{
public:
    // src: GUESS (confidence: low) [0x0064abf0]
    __declspec(noalias) void Add(Handle_0064adb0 kHandle, const Arguments_0064adb0& kArguments,
                                 const Target_0064adb0& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_0064adb0
{
    int m_i00;
    Queue_0064adb0 m_kQueue;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xc4, src: GUESS (confidence: low)
};

void Handle_0064adb0::Post(const Arguments_0064adb0& kArguments, int iBuffer) const
{
    if (m_pkHost->m_bOpen)
        GetHost()->m_kQueue.Add(*this, kArguments, Target_0064adb0(m_pkHost, Run_0059c9f0), 0, iBuffer);
}
