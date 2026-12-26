// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Loads the scene of one leader and notes how long that took.
// src: GUESS (confidence: low)
class FStringA
{
public:
    // src: GUESS (confidence: low) [0x00460580]
    void SetLength(unsigned int uiLength);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: LIB [0x009393fc]
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64* piCount);
// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iStart);
// src: GUESS (confidence: low)
class Timer_004ba6b0
{
public:
    __forceinline Timer_004ba6b0() { Start(); }  // src: GUESS (confidence: low)
    __forceinline void Start()
    {
        QueryPerformanceCounter(&m_iStart);
        m_fSeconds = 0.0f;
    }  // src: GUESS (confidence: low)
    __forceinline float Read()
    {
        m_fSeconds = (float)ReadTimer_00790a20(m_iStart);
        return m_fSeconds;
    }  // src: GUESS (confidence: low)
    __int64 m_iStart;  // src: GUESS (confidence: low)
    float m_fSeconds;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layout_004ba590
{
public:
    // src: GUESS (confidence: low) [0x00586b70]
    ~Layout_004ba590();
};
// src: GUESS (confidence: low)
class Leaders_004ba590
{
public:
    // src: GUESS (confidence: low) [0x00589760]
    void SetLayout(Layout_004ba590* pkLayout);
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Leaders_004ba590 g_kLeaders_004ba590;
// src: GUESS (confidence: low)
class Cache_0058b020;
// src: GUESS (confidence: low)
struct Text_0058b020;
// src: GUESS (confidence: low)
class Layout_0058b020;
// src: GUESS (confidence: low) [0x00588870]
Layout_0058b020* LoadFromText_0058b020(Cache_0058b020* pkCache, const Text_0058b020& kName, bool bWait, bool bWarm);
// src: GUESS (confidence: low) [0x005890a0]
Layout_0058b020* LoadLayout_0058b020(Cache_0058b020* pkCache, const char* szName);
// src: GUESS (confidence: low) [0x00c164c0]
extern bool g_bWarmed_0058b020;
// src: GUESS (confidence: low) [0x004ba530]
void* AllocTrace_00845d00();
// src: GUESS (confidence: low)
// src: GUESS (confidence: low)
__forceinline Layout_0058b020* Load_004ba6b0(const Text_0058b020& kName) { return LoadFromText_0058b020((Cache_0058b020*)&g_kLeaders_004ba590, kName, true, true); }
// src: GUESS (confidence: low)
__forceinline Layout_0058b020* Load_004ba6b0(const char* szName) { return LoadLayout_0058b020((Cache_0058b020*)&g_kLeaders_004ba590, szName); }
// src: GUESS (confidence: low)
__forceinline void Show_004ba6b0(Layout_004ba590* pkLayout) { g_kLeaders_004ba590.SetLayout(pkLayout); }
struct Command_004ba6b0
{
    int m_iKind;  // src: GUESS (confidence: low)
    bool m_b04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Screen_004ba590
{
public:
    virtual void v00();
    // src: GUESS (confidence: low) [0x004ba6b0]
    void Load(int iLeader);
    int m_ai04[4];
    Layout_004ba590* m_pkLayout;  // +0x14, src: GUESS (confidence: low)
    char m_ac18[0x174];
    FStringA m_strText;           // +0x18c, src: GUESS (confidence: low)
    char m_ac190[0x10];
    float m_fLoadTime;            // +0x1a0, src: GUESS (confidence: low)
    float m_f1a4;  // src: GUESS (confidence: low)
    bool m_bFirst;                // +0x1a8, src: GUESS (confidence: low)
    char m_ac1a9[2];
    unsigned char m_ucMode;       // +0x1ab, src: GUESS (confidence: low)
    bool m_bNext;                 // +0x1ac, src: GUESS (confidence: low)
    char m_ac1ad[7];
    const char** m_aszLeaders;    // +0x1b4, src: GUESS (confidence: low)
    char m_ac1b8[0x220];
    int m_iLeader;                // +0x3d8, src: GUESS (confidence: low)
    int m_iLeaders;               // +0x3dc, src: GUESS (confidence: low)
    int m_iFrames;                // +0x3e0, src: GUESS (confidence: low)
    int m_iFrame;                 // +0x3e4, src: GUESS (confidence: low)
};
void Screen_004ba590::Load(int iLeader)
{
    m_strText.SetLength(0);
    Timer_004ba6b0 kTimer;
    kTimer.Start();
    if (g_bWarmed_0058b020)
        m_pkLayout = (Layout_004ba590*)Load_004ba6b0(m_aszLeaders[iLeader]);
    else
        m_pkLayout = (Layout_004ba590*)Load_004ba6b0((const Text_0058b020&)m_aszLeaders[iLeader]);
    Show_004ba6b0(m_pkLayout);
    m_fLoadTime = kTimer.Read() * 1000.0f;
    m_iLeader = iLeader;
    m_iFrame = 0;
    m_f1a4 = 0.0f;
    if (m_bFirst)
    {
        Command_004ba6b0* pkCommand = (Command_004ba6b0*)AllocTrace_00845d00();
        pkCommand->m_iKind = 1;
        pkCommand->m_b04 = true;
    }
    else
    {
        Command_004ba6b0* pkCommand = (Command_004ba6b0*)AllocTrace_00845d00();
        pkCommand->m_iKind = 11;
        pkCommand->m_b04 = true;
    }
}
