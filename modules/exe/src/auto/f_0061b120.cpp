// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) on the queue function: without it the stores to the locals passed to it come too early
// Looks up the level of the plot a unit is on and, when it changed, tells the event queue behind the unit and writes a trace.

// src: GUESS (confidence: low)
struct Host_0061b120;
// src: GUESS (confidence: low)
struct Handle_0061b120
{
    Handle_0061b120() {}
    Handle_0061b120(Host_0061b120* pkHost, int iEntry) : m_pkHost(pkHost), m_iEntry(iEntry) {}
    Handle_0061b120(const Handle_0061b120& k) : m_pkHost(k.m_pkHost), m_iEntry(k.m_iEntry) {}
    Host_0061b120* GetHost() const { return m_pkHost; }
    Host_0061b120* m_pkHost;  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Arguments_0061b120;
// src: GUESS (confidence: low) [0x00504720]
void Run_00504720();
// src: GUESS (confidence: low) [0x00504410]
void Run_00504410();
// What runs the event later, and for which host.
// src: GUESS (confidence: low)
struct Target_0061b120
{
    Target_0061b120(Host_0061b120* pkHost, void (*pfnRun)()) : m_pkHost(pkHost), m_pfnRun(pfnRun) {}
    Host_0061b120* m_pkHost;  // src: GUESS (confidence: low)
    void (*m_pfnRun)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Queue_0061b120
{
public:
    // src: GUESS (confidence: low) [0x0064ac70]
    __declspec(noalias) void Add(Handle_0061b120 kHandle, const Arguments_0061b120& kArguments,
                                 const Target_0061b120& kTarget, int iKind, int iBuffer);
    char m_ac00[0xc0];
};
// src: GUESS (confidence: low)
struct Host_0061b120
{
    char m_ac00[0x14];
    Queue_0061b120 m_kQueue;  // +0x14, src: GUESS (confidence: low)
    unsigned int m_bOpen : 1;  // +0xd4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void Send_0061b120(const Handle_0061b120& kHandle, const Arguments_0061b120& kArguments, void (*pfnRun)())
{
    if (kHandle.m_pkHost->m_bOpen)
        kHandle.GetHost()->m_kQueue.Add(kHandle, kArguments, Target_0061b120(kHandle.m_pkHost, pfnRun), 0, 0);
}
// src: GUESS (confidence: low)
struct UnitState_00617d20
{
    char m_ac000[0x2d0];
    Handle_0061b120 m_kHandle;  // +0x2d0, src: GUESS (confidence: low)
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
struct Hex_004f3560
{
    Hex_004f3560() : m_iA(0), m_iB(0), m_iC(0) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MapBytes_004d7220
{
public:
    // src: GUESS (confidence: low) [0x004d7220]
    unsigned char& Get(const Hex_004f3560& kHex);
    char m_ac00[0xa4];
};
// src: GUESS (confidence: low)
struct TraceValue_00619a20
{
    int m_value;  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iUnit;  // src: GUESS (confidence: low)
    unsigned char m_ucLevel;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00619a20]
TraceValue_00619a20* AllocTraceValue_00619a20();
// src: GUESS (confidence: low)
class HandlerSet_00620b60 : public UnitFlagReader_00617d20
{
public:
    // src: GUESS (confidence: low) [0x0061b120]
    void UpdateLevel(UnitState_00617d20* pkState);
private:
    // src: GUESS (confidence: low) [0x00618020]
    void GetHex_00618020(const float* pfAt, Hex_004f3560* pkHex);
    char m_ac00[0x304];
    MapBytes_004d7220 m_kLevels;  // +0x304, src: GUESS (confidence: low)
};

void HandlerSet_00620b60::UpdateLevel(UnitState_00617d20* pkState)
{
    unsigned char ucLevel;
    {
        Hex_004f3560 kHex;
        GetHex_00618020(pkState->m_afAt, &kHex);
        ucLevel = m_kLevels.Get(kHex);
    }
    if (ucLevel != (unsigned char)(pkState->m_uiFlags & 0xf))
    {
        {
            float fTime = 0.5f;
            Send_0061b120(pkState->m_kHandle, (const Arguments_0061b120&)fTime, Run_00504720);
        }
        pkState->m_uiFlags = (pkState->m_uiFlags & ~0xfu) | ucLevel;
        {
            UnitFlags_00617d20 kFlags;
            kFlags.m_bits = 2;
            Read(pkState, &kFlags);
            Send_0061b120(pkState->m_kHandle, (const Arguments_0061b120&)kFlags, Run_00504410);
        }
        TraceValue_00619a20* pkTrace = AllocTraceValue_00619a20();
        pkTrace->m_value |= 1;
        pkTrace->m_ucLevel = ucLevel;
        pkTrace->m_iUnit = pkState->m_iUnit;
        pkTrace->m_iKind = pkState->m_iKind;
    }
}
