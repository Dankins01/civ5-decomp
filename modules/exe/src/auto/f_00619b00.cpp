// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Sends the number of every item of a unit's state to the event queue behind it.

// src: GUESS (confidence: low)
struct Host_00619b00;
// src: GUESS (confidence: low)
struct Handle_00619b00
{
    Handle_00619b00() {}
    Handle_00619b00(Host_00619b00* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    Handle_00619b00(const Handle_00619b00& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_00619b00* GetHost() const { return m_pkHost; }
    Host_00619b00* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
// src: GUESS (confidence: low)
struct Arguments_00619b00
{
    Arguments_00619b00() : m_i00(-1), m_i04(-1), m_fValue(0.0f) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00504350]
void Run_00504350();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_00619b00
{
    Target_00619b00(Host_00619b00* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_00619b00* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_00619b00
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_00619b00 kHandle, const Arguments_00619b00& kArguments,
                                 const Target_00619b00& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_00619b00
{
    char m_ac00[0x14];
    Queue_00619b00 m_kQueue;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xd4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_00619b00(const Handle_00619b00& kHandle, const Arguments_00619b00& kArguments, void (*pfnRun)())
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.GetHost()->m_kQueue.Add(kHandle, kArguments, Target_00619b00(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low)
struct Item_00619b00
{
    char m_ac00[0x24];
    unsigned int m_uiValue;  // +0x24, src: GUESS (confidence: low)
    int m_i28;
};
// src: GUESS (confidence: low)
struct UnitState_00619b00
{
    Item_00619b00* m_pkItems;  // src: GUESS (confidence: low)
    unsigned int m_uiItems;  // src: GUESS (confidence: low)
    char m_ac008[0x2c8];
    Handle_00619b00 m_kHandle;  // +0x2d0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00619b00
{
public:
    // src: GUESS (confidence: low) [0x00619b00]
    void SendItems(UnitState_00619b00* pkState);
};

void HandlerSet_00619b00::SendItems(UnitState_00619b00* pkState)
{
    Arguments_00619b00 kArguments;
    unsigned int uiItems = pkState->m_uiItems;
    unsigned int i = 0;
    if (i < uiItems)
    {
        kArguments.m_i00 = 0;
        do
        {
            kArguments.m_fValue = (float)pkState->m_pkItems[i].m_uiValue;
            kArguments.m_i04 = i;
            Send_00619b00(pkState->m_kHandle, kArguments, Run_00504350);
            ++i;
        } while (i < uiItems);
    }
}
