// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Times the benchmark views: after a minute each it notes the draw calls, moves on to the next one and in the end writes the
// scores to a log.
// src: GUESS (confidence: low)

// src: EXE [0x0094d690]
extern const char g_szNumdrawcallsperframe_0094d690[];
// src: EXE [0x0094d6d0]
extern const char g_szSDS_0094d6d0[];
// src: EXE [0x0094d640]
extern const char g_szNumdrawcallsperframe_0094d640[];
// src: EXE [0x0094d680]
extern const char g_szSDS_0094d680[];
// src: EXE [0x0094d5d8]
extern const char g_szNumdrawcallsperframe_0094d5d8[];
// src: EXE [0x0094d618]
extern const char g_szSDS_0094d618[];
// src: EXE [0x0094d588]
extern const char g_szNumdrawcallsperframe_0094d588[];
// src: EXE [0x0094d5c8]
extern const char g_szSDS_0094d5c8[];
// src: EXE [0x0094d538]
extern const char g_szNumdrawcallsperframe_0094d538[];
// src: EXE [0x0094d578]
extern const char g_szSDS_0094d578[];
// src: EXE [0x0094d4d4]
extern const char g_szNumdrawcallsperframe_0094d4d4[];
// src: EXE [0x0094d514]
extern const char g_szSDS_0094d514[];
// src: EXE [0x0094d484]
extern const char g_szNumdrawcallsperframe_0094d484[];
// src: EXE [0x0094d4c4]
extern const char g_szSDS_0094d4c4[];
// src: EXE [0x0094d434]
extern const char g_szNumdrawcallsperframe_0094d434[];
// src: EXE [0x0094d474]
extern const char g_szSDS_0094d474[];
struct Stats_00825490
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iDrawCalls;  // src: GUESS (confidence: low)
    int m_ai08[0x11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x00825490]
    void GetStats(Stats_00825490* pStats);
    // src: GUESS (confidence: low) [0x00823a40]
    void SetShadows(char cShadows);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class Log_004cf080
{
public:
    // src: GUESS (confidence: low)
    virtual void Print(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual void Unused004();
    // src: GUESS (confidence: low)
    virtual void Unused008();
    // src: GUESS (confidence: low)
    virtual Log_004cf080* Open(const char* szFile, int iFlags, int iKind);
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: GUESS (confidence: low)
class Table_00644c30
{
public:
    // src: GUESS (confidence: low) [0x0061d580]
    void Close();
};
// src: GUESS (confidence: low) [0x02bf4b78]
extern Table_00644c30 g_kTable_00644c30;
// src: GUESS (confidence: low)
class Screen_005066b0
{
public:
    // src: GUESS (confidence: low) [0x005066b0]
    void Update();
};
// src: GUESS (confidence: low) [0x00b877b0]
extern Screen_005066b0 g_kScreen_004cf080;
// src: GUESS (confidence: low)
class Timer_004cf080
{
public:
    // src: GUESS (confidence: low) [0x004bf910]
    void Reset();
    unsigned int m_uiTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Camera_0055bcb0
{
public:
    // src: GUESS (confidence: low) [0x0055bcd0]
    void ZoomOut();
    char m_ac000[0x174];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x938];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class Mode_004cf080
{
public:
    // src: GUESS (confidence: low) [0x004cf080]
    void UpdateBenchmark(float fSeconds);
private:
    // src: GUESS (confidence: low) [0x004cdbe0]
    void Finish();
    char m_ac000[0x44];  // src: GUESS (confidence: low)
    Camera_0055bcb0 m_kCamera;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_ac1bc[0x6c4];  // src: GUESS (confidence: low)
    Timer_004cf080 m_kTimer;  // src: GUESS (confidence: low)
    int m_aiFrames[3];  // src: GUESS (confidence: low)
    int m_iStage;  // src: GUESS (confidence: low)
    int m_i894;  // src: GUESS (confidence: low)
    int m_aiCalls[3];  // src: GUESS (confidence: low)
};

void Mode_004cf080::UpdateBenchmark(float fSeconds)
{
    if ((m_uiFlags & 0xf) == 0 || m_i894 != 0)
        return;
    m_kTimer.m_uiTime += (unsigned int)(fSeconds * 1000.0f);
    if (m_kTimer.m_uiTime <= 60000)
        return;
    Stats_00825490 kStats;
    g_pkTextures_0044d0f0->GetStats(&kStats);
    switch (m_iStage)
    {
    case 0:
        m_aiCalls[0] = kStats.m_iDrawCalls;
        break;
    case 1:
        m_aiCalls[1] = kStats.m_iDrawCalls;
        break;
    case 2:
        m_aiCalls[2] = kStats.m_iDrawCalls;
        break;
    }
    ++m_iStage;
    m_kTimer.m_uiTime = 0;
    while (((m_uiFlags >> 5) & (1 << m_iStage)) == 0 && m_iStage < 3)
        ++m_iStage;
    if (m_iStage == 2)
        g_pkTextures_0044d0f0->SetShadows(0);
    else
        g_pkTextures_0044d0f0->SetShadows(1);
    if (m_iStage == 3)
    {
        if (m_uiFlags & 2)
        {
            m_uiFlags &= ~2;
            Log_004cf080* pLog = GetLogFileMgr_0042f320()->Open("UnitBench.log", 0, 0);
            pLog->Print(g_szSDS_0094d474, "Units Full Render Score     ", m_aiFrames[0],
                        g_szNumdrawcallsperframe_0094d434, m_aiCalls[0]);
            pLog->Print(g_szSDS_0094d4c4, "Units NoShadow Render Score ", m_aiFrames[1],
                        g_szNumdrawcallsperframe_0094d484, m_aiCalls[1]);
            pLog->Print(g_szSDS_0094d514, "Units No Render Score       ", m_aiFrames[2],
                        g_szNumdrawcallsperframe_0094d4d4, m_aiCalls[2]);
            if (m_uiFlags & 4)
            {
                g_kTable_00644c30.Close();
                g_kScreen_004cf080.Update();
                m_kTimer.Reset();
                m_kCamera.ZoomOut();
                m_kCamera.ZoomOut();
                m_kCamera.ZoomOut();
                m_kCamera.ZoomOut();
                Finish();
                return;
            }
        }
        else if (m_uiFlags & 4)
        {
            Log_004cf080* pLog = GetLogFileMgr_0042f320()->Open("LandmarkBench.log", 0, 0);
            pLog->Print(g_szSDS_0094d578, "Landmark Full Render Score     ", m_aiFrames[0],
                        g_szNumdrawcallsperframe_0094d538, m_aiCalls[0]);
            pLog->Print(g_szSDS_0094d5c8, "Landmark NoShadow Render Score ", m_aiFrames[1],
                        g_szNumdrawcallsperframe_0094d588, m_aiCalls[1]);
            pLog->Print(g_szSDS_0094d618, "Landmark No Render Score       ", m_aiFrames[2],
                        g_szNumdrawcallsperframe_0094d5d8, m_aiCalls[2]);
            m_uiFlags &= ~4;
            if (m_uiFlags & 8)
                return;
        }
        else if (m_uiFlags & 8)
        {
            Log_004cf080* pLog = GetLogFileMgr_0042f320()->Open("LateGameViewBench.log", 0, 0);
            pLog->Print(g_szSDS_0094d680, "LateGame Full Render Score     ", m_aiFrames[0],
                        g_szNumdrawcallsperframe_0094d640, m_aiCalls[0]);
            pLog->Print(g_szSDS_0094d6d0, "LateGame NoShadow Render Score ", m_aiFrames[1],
                        g_szNumdrawcallsperframe_0094d690, m_aiCalls[1]);
            pLog->Print("%s, %d, %s,%d", "LateGame No Render Score       ", m_aiFrames[2],
                        "    NumDrawCallsPerFrame    ", m_aiCalls[2]);
            m_uiFlags &= ~8;
        }
        else
            return;
        g_pEngineOwner_0076c1c0->m_uiFlags |= 1;
    }
}
