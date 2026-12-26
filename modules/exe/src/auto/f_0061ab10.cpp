// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Shows or hides the unit of one of the set's entries: tells the event queue behind it how long to take and the new flags.

// src: GUESS (confidence: low)
struct Host_0061ab10;
// src: GUESS (confidence: low)
struct Handle_0061ab10
{
    Handle_0061ab10() {}
    Handle_0061ab10(Host_0061ab10* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    Handle_0061ab10(const Handle_0061ab10& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_0061ab10* GetHost() const { return m_pkHost; }
    Host_0061ab10* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0061ab10;
// src: GUESS (confidence: low) [0x00504720]
void Run_00504720();
// src: GUESS (confidence: low) [0x00504410]
void Run_00504410();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0061ab10
{
    Target_0061ab10(Host_0061ab10* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_0061ab10* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061ab10
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_0061ab10 kHandle, const Arguments_0061ab10& kArguments,
                                 const Target_0061ab10& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_0061ab10
{
    char m_ac00[0x14];
    Queue_0061ab10 m_kQueue;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xd4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_0061ab10(const Handle_0061ab10& kHandle, const Arguments_0061ab10& kArguments, void (*pfnRun)())
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.GetHost()->m_kQueue.Add(kHandle, kArguments, Target_0061ab10(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    char m_ac000[0x2d0];
    Handle_0061ab10 m_kHandle;  // +0x2d0, src: GUESS (confidence: low)
    float m_afAt[3];  // +0x2d8, src: GUESS (confidence: low)
    char m_ac2e4[8];
    int m_iUnit;  // +0x2ec, src: GUESS (confidence: low)
    int m_iKind;  // +0x2f0, src: GUESS (confidence: low)
    char m_ac2f4[8];
    unsigned int m_uiFlags;  // +0x2fc, src: GUESS (confidence: low)
    char m_ac300[0x18];
    unsigned char m_ucVisibility;  // +0x318, src: GUESS (confidence: low)
    char m_ac319[0x23];
};
// src: GUESS (confidence: low)
struct UnitFlags_00617d20
{
    unsigned int m_bits;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
class UnitFlagReader_00617d20
{
public:
    // src: GUESS (confidence: medium) [0x00617d20]
    void Read(UnitState_00617d20* state, UnitFlags_00617d20* out);
};
// src: GUESS (confidence: low)
struct Entry_0061ab10
{
    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;  // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;  // src: GUESS (confidence: low)
    UnitState_00617d20 m_kState;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EntryArray_0061ab10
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
    Entry_0061ab10* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Change_0061ab10
{
    bool m_bVisible;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60 : public UnitFlagReader_00617d20
{
public:
    // src: GUESS (confidence: low) [0x0061ab10]
    void SetVisible(Handle_0061ab10 kHandle, const Change_0061ab10* pkChange);
private:
    char m_ac00[0xc8];
    EntryArray_0061ab10 m_kEntries;  // +0xc8, src: GUESS (confidence: low)
};

void HandlerSet_00620b60::SetVisible(Handle_0061ab10 kHandle, const Change_0061ab10* pkChange)
{
    if (m_kEntries.IsUsed(kHandle.m_iEntry))
    {
        UnitState_00617d20& kState = m_kEntries.Get(kHandle.m_iEntry);
        if (pkChange->m_bVisible)
            kState.m_ucVisibility |= 1;
        else
            kState.m_ucVisibility &= ~1;
        {
            float fTime = pkChange->m_fTime;
            Send_0061ab10(kState.m_kHandle, (const Arguments_0061ab10&)fTime, Run_00504720);
        }
        {
            UnitFlags_00617d20 kFlags;
            kFlags.m_bits = 2;
            Read(&kState, &kFlags);
            Send_0061ab10(kState.m_kHandle, (const Arguments_0061ab10&)kFlags, Run_00504410);
        }
    }
}
