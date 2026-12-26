// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Queues an event for the host behind a handle, if that host is open.

// src: GUESS (confidence: low)
struct Arguments_0063a060;
// src: GUESS (confidence: low) [0x0061a840]
void Run_0061a840();
// src: GUESS (confidence: low)
struct Host_0063a060;
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0063a060
{
    Target_0063a060(Host_0063a060* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_0063a060* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handle_0063a060
{
public:
    // src: GUESS (confidence: low)
    Handle_0063a060(const Handle_0063a060& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low) [0x0063a060]
    void Post(const Arguments_0063a060& kArguments, int iBuffer) const;
private:
    // src: GUESS (confidence: low)
    Host_0063a060* GetHost() const { return m_pkHost; }
    Host_0063a060* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0063a060
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_0063a060 kHandle, const Arguments_0063a060& kArguments,
                                 const Target_0063a060& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_0063a060
{
    int m_i00;
    Queue_0063a060 m_kQueue;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xc4, src: GUESS (confidence: low)
};

void Handle_0063a060::Post(const Arguments_0063a060& kArguments, int iBuffer) const
{
    if (m_pkHost->m_bOpen)
        GetHost()->m_kQueue.Add(*this, kArguments, Target_0063a060(m_pkHost, Run_0061a840), 0, iBuffer);
}
