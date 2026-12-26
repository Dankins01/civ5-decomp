// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Sends a block of data to the event queue behind one of the set's entries.

// src: GUESS (confidence: low)
struct Host_0061acb0;
// src: GUESS (confidence: low)
struct Handle_0061acb0
{
    Handle_0061acb0() {}
    Handle_0061acb0(Host_0061acb0* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    Handle_0061acb0(const Handle_0061acb0& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_0061acb0* GetHost() const { return m_pkHost; }
    Host_0061acb0* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0061acb0;
// src: GUESS (confidence: low) [0x005043a0]
void Run_005043a0();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0061acb0
{
    Target_0061acb0(Host_0061acb0* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_0061acb0* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061acb0
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_0061acb0 kHandle, const Arguments_0061acb0& kArguments,
                                 const Target_0061acb0& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_0061acb0
{
    char m_ac00[0x14];
    Queue_0061acb0 m_kQueue;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xd4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_0061acb0(const Handle_0061acb0& kHandle, const Arguments_0061acb0& kArguments, void (*pfnRun)())
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.GetHost()->m_kQueue.Add(kHandle, kArguments, Target_0061acb0(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    char m_ac000[0x2d0];
    Handle_0061acb0 m_kHandle;  // +0x2d0, src: GUESS (confidence: low)
    char m_ac2d8[0x64];
};
// src: GUESS (confidence: low)
struct Entry_0061acb0
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_00617d20 m_kState;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0061acb0
{
    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int ui) const
    {
        const unsigned int uiCount = m_uiCount;
        return ui < uiCount && !m_pkEntries[ui].IsFree();
    }
    // src: GUESS (confidence: low)
    UnitState_00617d20& Get(unsigned int ui) const { return m_pkEntries[ui].m_kState; }
    char m_ac00[8];
    Entry_0061acb0* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x0061acb0]
    void PostBlock(int iUnused, unsigned int uiEntry, const Arguments_0061acb0* pkArguments);
private:
    char m_ac00[0xc8];
    EntryArray_0061acb0 m_kEntries;  // +0xc8, src: GUESS (confidence: low)
};

void HandlerSet_00620b60::PostBlock(int, unsigned int uiEntry, const Arguments_0061acb0* pkArguments)
{
    if (m_kEntries.IsUsed(uiEntry))
    {
        UnitState_00617d20& kState = m_kEntries.Get(uiEntry);
        Send_0061acb0(kState.m_kHandle, *pkArguments, Run_005043a0);
    }
}
