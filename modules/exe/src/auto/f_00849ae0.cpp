void* operator new(unsigned int nSize, int nBlockType, const char* szFile, int nLine, int nPool, int nTag);
// src: GUESS (confidence: low) [0x0093e228]
extern const char g_szFile_00849ae0[];
// src: GUESS (confidence: low) [0x0091f750]
bool VersionsMatch_00849ae0(int iMajor, int iMinor, int iPatch, int iFlags);
typedef void (*Callback_00849ae0)();
// src: GUESS (confidence: low)
struct Handlers_00849ae0
{
    Callback_00849ae0 m_pfnFirst;  // src: GUESS (confidence: low)
    void* m_pvContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0091f270]
void SetHandlers_00849ae0(const Handlers_00849ae0* pkHandlers);
// src: GUESS (confidence: low) [0x0091f2b0]
void SetLogger_00849ae0(Callback_00849ae0 pfnLogger);
// src: GUESS (confidence: low) [0x0091f250]
void SetMemory_00849ae0(Callback_00849ae0 pfnAllocate, Callback_00849ae0 pfnFree);
// src: GUESS (confidence: low) [0x008491e0]
void OnHandler_00849ae0();
// src: GUESS (confidence: low) [0x00849a30]
void OnLog_00849ae0();
// src: GUESS (confidence: low) [0x00848d70]
void OnAllocate_00849ae0();
// src: GUESS (confidence: low) [0x00848da0]
void OnFree_00849ae0();
// src: GUESS (confidence: low)
class System_00849ae0
{
public:
    // src: GUESS (confidence: low) [0x0048adf0]
    System_00849ae0();
    int m_ai00[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x06027b54]
extern System_00849ae0* g_pkSystem_00849ae0;
// src: GUESS (confidence: low) [0x05df4664]
extern bool g_bReady_00849ae0;
// src: GUESS (confidence: low) [0x00849ae0]
bool Startup_00849ae0()
{
    if (!VersionsMatch_00849ae0(2, 8, 0x15, 0))
        return false;
    Handlers_00849ae0 kHandlers;
    kHandlers.m_pfnFirst = OnHandler_00849ae0;
    kHandlers.m_pvContext = 0;
    SetHandlers_00849ae0(&kHandlers);
    SetLogger_00849ae0(OnLog_00849ae0);
    SetMemory_00849ae0(OnAllocate_00849ae0, OnFree_00849ae0);
    g_pkSystem_00849ae0 = new (1, g_szFile_00849ae0, 0x2f, 2, 0) System_00849ae0;
    g_bReady_00849ae0 = true;
    return true;
}
