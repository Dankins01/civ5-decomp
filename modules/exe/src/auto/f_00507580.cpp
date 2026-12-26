// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Queues the closing of a handle and clears it.

// src: GUESS (confidence: low)
struct Host_00507580;
// src: GUESS (confidence: low)
struct Handle_00507580
{
    Handle_00507580() {}
    Handle_00507580(Host_00507580* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    Handle_00507580(const Handle_00507580& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_00507580* GetHost() const { return m_pkHost; }
    Host_00507580* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_00507580;
// src: GUESS (confidence: low) [0x00506fb0]
void Run_00506fb0();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_00507580
{
    Target_00507580(Host_00507580* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_00507580* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00507580
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_00507580 kHandle, const Arguments_00507580& kArguments,
                                 const Target_00507580& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_00507580
{
    char m_ac00[0x14];
    Queue_00507580 m_kQueue;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xd4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class System_00507420
{
public:
    // src: GUESS (confidence: low) [0x00507580]
    void Close(Handle_00507580* pkHandle);
private:
    char m_ac00[0xd8];
    Queue_00507580 m_kQueue;  // +0xd8, src: GUESS (confidence: low)
};

void System_00507420::Close(Handle_00507580* pkHandle)
{
    m_kQueue.Add(*pkHandle, *(const Arguments_00507580*)pkHandle, Target_00507580((Host_00507580*)this, Run_00506fb0),
                 0, 0);
    pkHandle->m_iEntry = -1;
}
