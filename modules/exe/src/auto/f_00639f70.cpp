// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Queues an event for the host behind a handle, if that host is open.

// src: GUESS (confidence: low)
struct Arguments_00639f70;
// src: GUESS (confidence: low) [0x0061bcc0]
void Run_0061bcc0();
// src: GUESS (confidence: low)
struct Host_00639f70;
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_00639f70
{
    Target_00639f70(Host_00639f70* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_00639f70* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handle_00639f70
{
public:
    // src: GUESS (confidence: low)
    Handle_00639f70(const Handle_00639f70& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low) [0x00639f70]
    void Post(const Arguments_00639f70& kArguments, int iBuffer) const;
private:
    // src: GUESS (confidence: low)
    Host_00639f70* GetHost() const { return m_pkHost; }
    Host_00639f70* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00639f70
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_00639f70 kHandle, const Arguments_00639f70& kArguments,
                                 const Target_00639f70& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_00639f70
{
    int m_i00;
    Queue_00639f70 m_kQueue;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xc4, src: GUESS (confidence: low)
};

void Handle_00639f70::Post(const Arguments_00639f70& kArguments, int iBuffer) const
{
    if (m_pkHost->m_bOpen)
        GetHost()->m_kQueue.Add(*this, kArguments, Target_00639f70(m_pkHost, Run_0061bcc0), 0, iBuffer);
}
