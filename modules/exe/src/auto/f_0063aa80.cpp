// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Steps every group of timed entries: takes over the times of the host's own steps and tells its event queue.

// src: GUESS (confidence: low)
struct Host_0063aa80;
// src: GUESS (confidence: low)
struct Handle_0063aa80
{
    Handle_0063aa80() {}
    Handle_0063aa80(Host_0063aa80* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    Handle_0063aa80(const Handle_0063aa80& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_0063aa80* GetHost() const { return m_pkHost; }
    Host_0063aa80* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0063aa80;
// src: GUESS (confidence: low) [0x0061aac0]
void Run_0061aac0();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0063aa80
{
    Target_0063aa80(Host_0063aa80* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_0063aa80* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0063aa80
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_0063aa80 kHandle, const Arguments_0063aa80& kArguments,
                                 const Target_0063aa80& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_0063aa80
{
    int m_i00;
    Queue_0063aa80 m_kQueue;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xc4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    char m_ac000[0x33c];
};
// src: GUESS (confidence: low)
struct Entry_0063aa80
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_00617d20 m_kState;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0063aa80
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
    Entry_0063aa80* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Step_0063aa80
{
    int m_i00;
    int m_iCurrent;  // src: GUESS (confidence: low)
    int m_iNext;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
    int m_i10;
};
// src: GUESS (confidence: low)
struct Steps_0063aa80
{
    Steps_0063aa80() : m_uiSteps(0) {}
    Step_0063aa80 m_akSteps[32];  // src: GUESS (confidence: low)
    unsigned int m_uiSteps;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0063aa80
{
public:
    // src: GUESS (confidence: low) [0x00619f90]
    void GetSteps_00619f90(Handle_0063aa80 kHandle, Steps_0063aa80* pkSteps);
};
// src: GUESS (confidence: low)
struct TimedEntry_006360d0
{
    char m_ac00[0x78];
    int m_iCurrent;  // +0x78, src: GUESS (confidence: low)
    int m_iSwapped;  // +0x7c, src: GUESS (confidence: low)
    int m_iPending;  // +0x80, src: GUESS (confidence: low)
    float m_fTime;  // +0x84, src: GUESS (confidence: low)
    char m_ac88[0x10];
    unsigned int m_uiFlags;  // +0x98, src: GUESS (confidence: low)
    char m_ac9c[0x158 - 0x9c];
};
// src: GUESS (confidence: low)
struct TimedGroup_006360d0
{
    int m_ai00[2];
    Handle_0063aa80 m_kHandle;  // +0x08, src: GUESS (confidence: low)
    char m_ac10[0x20];
    int m_iNumEntries;  // +0x30, src: GUESS (confidence: low)
    char m_ac34[0x20];
    TimedEntry_006360d0 m_aEntries[33];  // +0x54, src: GUESS (confidence: low)
    char m_ac2cac[0x2d40 - 0x2cac];
    bool m_bClosed;  // +0x2d40, src: GUESS (confidence: low)
    char m_ac2d41[0x1f];
};
// src: GUESS (confidence: low)
class TimedGroupUpdater_006360d0
{
public:
    // src: GUESS (confidence: low) [0x006360d0]
    void Update(TimedGroup_006360d0* pGroup);
};
// src: GUESS (confidence: low)
class Owner_006363c0 : public TimedGroupUpdater_006360d0
{
public:
    // src: GUESS (confidence: low) [0x0063aa80]
    void UpdateGroups();
private:
    char m_ac00[0x38];
    Table_0063aa80* m_pkTable;  // +0x38, src: GUESS (confidence: low)
    char m_ac3c[0x270 - 0x3c];
    TimedGroup_006360d0 m_akGroups[0x44];  // +0x270, src: GUESS (confidence: low)
    char m_acc0ff0[0xc1504 - 0xc0ff0];
    unsigned int m_uiFlags;  // +0xc1504, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EventHost_0063aa80
{
    char m_ac00[0xc8];
    EntryArray_0063aa80 m_kEntries;  // +0xc8, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool IsValid_0063aa80(const Handle_0063aa80& kHandle)
{
    const EntryArray_0063aa80& kEntries = ((const EventHost_0063aa80*)kHandle.m_pkHost)->m_kEntries;
    return (unsigned int)kHandle.m_iEntry < kEntries.m_uiCount && !kEntries.m_pkEntries[kHandle.m_iEntry].IsFree();
}

void Owner_006363c0::UpdateGroups()
{
    Steps_0063aa80 kSteps;
    for (int i = 0; i < 0x44; ++i)
    {
        TimedGroup_006360d0* pkGroup = &m_akGroups[i];
        if (IsValid_0063aa80(m_akGroups[i].m_kHandle))
        {
            if (m_akGroups[i].m_bClosed)
            {
                m_pkTable->GetSteps_00619f90(m_akGroups[i].m_kHandle, &kSteps);
                for (int j = 0; j < m_akGroups[i].m_iNumEntries; ++j)
                {
                    TimedEntry_006360d0& kEntry = m_akGroups[i].m_aEntries[j];
                    if (!(kEntry.m_uiFlags & 0x10))
                    {
                        kEntry.m_iCurrent = kSteps.m_akSteps[j].m_iCurrent;
                        if (m_uiFlags & 2)
                            kEntry.m_iSwapped = 0;
                        else
                            kEntry.m_iSwapped = kSteps.m_akSteps[j].m_iNext;
                        kEntry.m_fTime = kSteps.m_akSteps[j].m_fTime;
                    }
                }
            }
            bool bUpdate = true;
            if (IsValid_0063aa80(m_akGroups[i].m_kHandle) && m_akGroups[i].m_kHandle.m_pkHost->m_bOpen)
                m_akGroups[i].m_kHandle.GetHost()->m_kQueue.Add(m_akGroups[i].m_kHandle,
                                                                (const Arguments_0063aa80&)bUpdate,
                                                                    Target_0063aa80(m_akGroups[i].m_kHandle.m_pkHost,
                                                                            Run_0061aac0), 0, 0);
        }
        if (!pkGroup->m_bClosed)
            Update(pkGroup);
    }
}
