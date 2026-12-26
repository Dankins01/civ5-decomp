// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Queues an event for the host behind a handle, if that host is open.

// src: GUESS (confidence: low)
struct Arguments_00619980;
// src: GUESS (confidence: low) [0x00504310]
void Run_00504310();
// src: GUESS (confidence: low)
struct Host_00619980;
// What runs the place event later, and for which host.
// src: GUESS (confidence: low)
struct Target_00619980
{
    Target_00619980(Host_00619980* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_00619980* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handle_00619980
{
public:
    // src: GUESS (confidence: low)
    Handle_00619980(const Handle_00619980& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    // src: GUESS (confidence: low) [0x00619980]
    void Post(const Arguments_00619980& kArguments, int iBuffer) const;
private:
    // src: GUESS (confidence: low)
    Host_00619980* GetHost() const { return m_pkHost; }
    Host_00619980* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00619980
{
public:
    // src: GUESS (confidence: low) [0x00503680]
    __declspec(noalias) void Add(Handle_00619980 kHandle, const Arguments_00619980& kArguments,
                                 const Target_00619980& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_00619980
{
    char m_ac00[0x14];
    Queue_00619980 m_kQueue;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xd4, src: GUESS (confidence: low)
};

void Handle_00619980::Post(const Arguments_00619980& kArguments, int iBuffer) const
{
    if (m_pkHost->m_bOpen)
        GetHost()->m_kQueue.Add(*this, kArguments, Target_00619980(m_pkHost, Run_00504310), 0, iBuffer);
}
