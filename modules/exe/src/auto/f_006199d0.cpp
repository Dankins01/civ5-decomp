// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Queues an event for the host behind a handle, if that host is open.

// src: GUESS (confidence: low)
struct Arguments_006199d0;
// src: GUESS (confidence: low) [0x00504410]
void Run_00504410();
// src: GUESS (confidence: low)
struct Host_006199d0;
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_006199d0
{
    Target_006199d0(Host_006199d0* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_006199d0* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handle_006199d0
{
public:
    // src: GUESS (confidence: low)
    Handle_006199d0(const Handle_006199d0& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low) [0x006199d0]
    void Post(const Arguments_006199d0& kArguments, int iBuffer) const;
private:
    // src: GUESS (confidence: low)
    Host_006199d0* GetHost() const { return m_pkHost; }
    Host_006199d0* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_006199d0
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_006199d0 kHandle, const Arguments_006199d0& kArguments,
                                 const Target_006199d0& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_006199d0
{
    char m_ac00[0x14];
    Queue_006199d0 m_kQueue;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xd4, src: GUESS (confidence: low)
};

void Handle_006199d0::Post(const Arguments_006199d0& kArguments, int iBuffer) const
{
    if (m_pkHost->m_bOpen)
        GetHost()->m_kQueue.Add(*this, kArguments, Target_006199d0(m_pkHost, Run_00504410), 0, iBuffer);
}
