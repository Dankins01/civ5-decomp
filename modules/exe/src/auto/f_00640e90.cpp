// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Queues an event that places something, for the host behind a handle, if that host is open.

// src: GUESS (confidence: low)
struct Arguments_00640e90;
// src: GUESS (confidence: low) [0x0061a4a0]
void Run_0061a4a0();
// src: GUESS (confidence: low)
struct Host_00640e90;
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_00640e90
{
    Target_00640e90(Host_00640e90* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_00640e90* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handle_00640e90
{
public:
    // src: GUESS (confidence: low)
    Handle_00640e90(const Handle_00640e90& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low) [0x00640e90]
    void Post(const Arguments_00640e90& kArguments, int iBuffer) const;
private:
    // src: GUESS (confidence: low)
    Host_00640e90* GetHost() const { return m_pkHost; }
    Host_00640e90* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00640e90
{
public:
    // src: GUESS (confidence: low) [0x00503680]
    __declspec(noalias) void Add(Handle_00640e90 kHandle, const Arguments_00640e90& kArguments,
                                 const Target_00640e90& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_00640e90
{
    int m_i00;
    Queue_00640e90 m_kQueue;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xc4, src: GUESS (confidence: low)
};

void Handle_00640e90::Post(const Arguments_00640e90& kArguments, int iBuffer) const
{
    if (m_pkHost->m_bOpen)
        GetHost()->m_kQueue.Add(*this, kArguments, Target_00640e90(m_pkHost, Run_0061a4a0), 0, iBuffer);
}
