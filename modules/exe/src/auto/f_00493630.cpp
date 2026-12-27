// c5d-cflags: -/EHsc -/GL
// Starts the graphics of the game's window: the resource manager with its logs, what loads each kind of resource, and the
// device with the settings of the player. When the device can't be made for the whole screen, it is tried again in a window
// of 1024 by 768.
#include <stddef.h>

// The engine's tagged operator new.
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
// The path of the source file, passed on for tracking.
// src: GUESS (confidence: low) [0x0093e228]
extern const char g_szFile_004e4390[];
// src: EXE [0x0093e2f0]
extern const char g_szFile_0093e2f0[];
// The texts of the settings.
// src: EXE [0x0093c844]
extern const char g_szUseABackground_0093c844[];
// src: EXE [0x0093c880]
extern const char g_szThreadedExecute_0093c880[];
// src: EXE [0x0093c890]
extern const char g_szDebug_0093c890[];
// src: EXE [0x0093c898]
extern const char g_szControlsThe_0093c898[];
// src: EXE [0x0093c914]
extern const char g_szThreadingMode_0093c914[];
// src: EXE [0x0093c924]
extern const char g_szDebug_0093c924[];
// src: EXE [0x0093c930]
extern const char g_szNumberOfCommands_0093c930[];
// src: EXE [0x0093c984]
extern const char g_szTargetJobSize_0093c984[];
// src: EXE [0x0093c994]
extern const char g_szDebug_0093c994[];
// src: EXE [0x0093c9a0]
extern const char g_szMaximumNumber_0093c9a0[];
// src: EXE [0x0093c9f4]
extern const char g_szMaxFrameLatency_0093c9f4[];
// src: EXE [0x0093ca04]
extern const char g_szDebug_0093ca04[];

// src: GUESS (confidence: low)
class LogFile_00493630;
// src: GUESS (confidence: low)
class LogFileMgr_00493630
{
public:
    // src: GUESS (confidence: low)
    virtual void V0();
    // src: GUESS (confidence: low)
    virtual void V1();
    // src: GUESS (confidence: low)
    virtual void V2();
    // src: GUESS (confidence: low)
    virtual LogFile_00493630* GetLog(const char* szName, int iA, int iB);
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_00493630* GetLogFileMgr_00493630();

// src: GUESS (confidence: low)
class Manager_00493630
{
public:
    // src: GUESS (confidence: low) [0x00844730]
    Manager_00493630(int iMode);
    // src: GUESS (confidence: low)
    static Manager_00493630* Get()
    {
        if (ms_pInstance == 0)
            ms_pInstance = new (1, g_szFile_004e4390, 0x22, 2, 0) Manager_00493630(0);
        return ms_pInstance;
    }
    // src: GUESS (confidence: low) [0x00b4a3c0]
    static Manager_00493630* ms_pInstance;

    char m_ac00[0x70];
    LogFile_00493630* m_pLog;        // +0x70
    LogFile_00493630* m_pMemoryLog;  // +0x74
    char m_ac78[0x17c - 0x78];
};

// src: GUESS (confidence: low) [0x00849ae0]
bool Startup_00849ae0();
// src: GUESS (confidence: low) [0x00849e10]
void LoadShaders_00493630(void* pFiles);
// src: GUESS (confidence: low) [0x0083eb80]
void SetResourceHandler_0083eb80();
// src: GUESS (confidence: low) [0x00848a50]
void SetResourceHandler_00848a50();
// src: GUESS (confidence: low) [0x008485a0]
void SetResourceHandler_008485a0();
// src: GUESS (confidence: low) [0x00847b50]
void SetResourceHandler_00847b50();
// src: GUESS (confidence: low) [0x004d70b0]
void InitVertexFormats_004d70b0();
// src: GUESS (confidence: low) [0x007e6640]
void InitRenderer_00493630();

// src: GUESS (confidence: low) [0x0093e068]
class Cache_00493630
{
public:
    // src: GUESS (confidence: low)
    virtual void V0();
};
// src: GUESS (confidence: low) [0x05de5dd8]
extern Cache_00493630* g_pCache_00493630;

// src: GUESS (confidence: low)
class StateMachines_00493630
{
public:
    // src: GUESS (confidence: low) [0x00847350]
    void Start(int iA);
    char m_ac00[0x1c];
};
// src: GUESS (confidence: low)
class Assets_00493630
{
public:
    // src: GUESS (confidence: low) [0x008462e0]
    bool Start();
    char m_ac00[0x28];
};
// src: GUESS (confidence: low)
class Effects_00493630
{
public:
    // src: GUESS (confidence: low) [0x00845ae0]
    bool Init();
};

// src: GUESS (confidence: low)
class IniFile_00493630
{
public:
    // src: GUESS (confidence: low) [0x0046b580]
    void SetSection(const char* szSection);
    // src: GUESS (confidence: low) [0x0046b8d0]
    void GetBool(const char* szKey, bool* pbValue, int iDefault, const char* szComment);
    // src: GUESS (confidence: low) [0x0046bd20]
    bool SetBool(const char* szKey, const bool* pbValue, const char* szComment);

    int m_ai00[12];
};
// src: GUESS (confidence: low)
class Config_00493630
{
public:
    // src: GUESS (confidence: low)
    virtual void V0();
    // src: GUESS (confidence: low)
    virtual void V1();
    // src: GUESS (confidence: low)
    virtual void GetInt(const char* szSection, const char* szKey, int* piValue, const char* szComment, int iDefault);
    // src: GUESS (confidence: low)
    virtual void V3();
    // src: GUESS (confidence: low)
    virtual void V4();
    // src: GUESS (confidence: low)
    virtual void Save();
    // src: GUESS (confidence: low)
    void GetBool(const char* szSection, const char* szKey, bool* pbValue, const char* szComment, bool bDefault)
    {
        m_kFile.SetSection(szSection);
        m_kFile.GetBool(szKey, pbValue, bDefault, szComment);
        if (m_bLoaded && m_bChanged)
            Save();
    }
    // src: GUESS (confidence: low)
    void SetBool(const char* szSection, const char* szKey, const bool* pbValue, const char* szComment)
    {
        m_kFile.SetSection(szSection);
        m_kFile.SetBool(szKey, pbValue, szComment);
        if (m_bLoaded && m_bChanged)
            Save();
    }

    bool m_bChanged;             // +0x04
    IniFile_00493630 m_kFile;    // +0x08
    bool m_bLoaded;              // +0x38
};
// src: GUESS (confidence: low) [0x00b4f598]
extern Config_00493630 g_kUserConfig_00493630;

// The settings of the player.
// src: GUESS (confidence: low) [0x00c16531]
extern bool g_bVSync_00493630;
// src: GUESS (confidence: low) [0x00c16532]
extern bool g_bNoSamples_00493630;
// src: GUESS (confidence: low) [0x00c16533]
extern bool g_b_00c16533_00493630;
// src: GUESS (confidence: low) [0x00c16534]
extern int g_iSamples_00493630;
// src: GUESS (confidence: low) [0x00c16538]
extern bool g_bFullscreen_00494d50;
// src: GUESS (confidence: low) [0x00493480]
void SetWindowSize_00493630(struct Size_00493630 kSize);
// src: GUESS (confidence: low)
inline void SetFullscreen_00493630(bool bFullscreen)
{
    g_bFullscreen_00494d50 = bFullscreen;
    g_kUserConfig_00493630.SetBool("UserSettings", "FullScreen", &g_bFullscreen_00494d50, 0);
}

// src: GUESS (confidence: low)
struct Size_00493630
{
    int m_iWidth;
    int m_iHeight;
};
// How the device is to be.
// src: GUESS (confidence: low)
struct DeviceSettings_00493630
{
    // src: GUESS (confidence: low)
    DeviceSettings_00493630(void* hWnd)
    {
        m_uiFlags = 0;
        m_hWnd = hWnd;
        m_kSize.m_iWidth = 1280;
        m_kSize.m_iHeight = 1024;
        m_iSamples = 1;
        m_iRefreshRate = 60;
        m_bWindowed = false;
        m_bVSync = true;
        m_iFormat = 0x102;
        m_iThreadingMode = 0;
        m_iJobSize = 100;
        m_iMaxLatency = 0;
        m_bThreaded = false;
    }

    void* m_hWnd;
    int m_iKind;
    Size_00493630 m_kSize;       // +0x08
    int m_iSamples;
    int m_iRefreshRate;
    bool m_bWindowed;            // +0x18
    bool m_bVSync;
    bool m_b1a;
    int m_iFormat;               // +0x1c
    unsigned int m_uiFlags;
    int m_iThreadingMode;        // +0x24
    int m_iJobSize;
    int m_iMaxLatency;
    bool m_bThreaded;            // +0x30
};
// src: GUESS (confidence: low) [0x0082e330]
int CreateDevice_00493630(const DeviceSettings_00493630* pSettings);
// src: GUESS (confidence: low) [0x004d6430]
int GetFormat_00493630();
// src: GUESS (confidence: low) [0x02ea1430]
extern void* g_pDevice_00493630;
// src: GUESS (confidence: low) [0x0082eb90]
void SetTwoGlobals_008c8b10(int a, int b);
// src: GUESS (confidence: low) [0x00a250a0]
extern char g_ac_00a250a0_00493630[];

// src: GUESS (confidence: low)
class Window_00493630
{
public:
    // src: GUESS (confidence: low) [0x00493630]
    int StartGraphics();

    char m_ac0000[0xa4];
    void* m_hWnd;                // +0xa4
    char m_ac00a8[0x6e4 - 0xa8];
    Config_00493630* m_pConfig;  // +0x6e4
    char m_ac06e8[0x6fc - 0x6e8];
    Size_00493630 m_kSize;       // +0x6fc
    int m_iRefreshRate;
    int m_i0708;
    bool m_b070c;                // +0x70c
    char m_ac070d[0x1138 - 0x70d];
    StateMachines_00493630 m_kStateMachines;  // +0x1138
    Assets_00493630 m_kAssets;   // +0x1154
    Effects_00493630 m_kEffects; // +0x117c
};

// src: GUESS (confidence: low)
inline bool TryDevice_00493630(DeviceSettings_00493630& kSettings)
{
    CreateDevice_00493630(&kSettings);
    if (g_pDevice_00493630)
        return true;
    return false;
}

int Window_00493630::StartGraphics()
{
    if (Manager_00493630::Get() == 0)
    {
        Manager_00493630::Get()->m_pLog = GetLogFileMgr_00493630()->GetLog("resmgr.log", 0, 0);
        Manager_00493630::Get()->m_pMemoryLog = GetLogFileMgr_00493630()->GetLog("MEMUSAGE\\ResMgrMem.log", 0, 0);
    }
    Startup_00849ae0();
    LoadShaders_00493630(0);
    SetResourceHandler_0083eb80();
    SetResourceHandler_00848a50();
    SetResourceHandler_008485a0();
    SetResourceHandler_00847b50();
    g_pCache_00493630 = new (1, g_szFile_0093e2f0, 0xcc, 2, 0) Cache_00493630;
    InitVertexFormats_004d70b0();
    m_kStateMachines.Start(0);
    m_kAssets.Start();
    m_kEffects.Init();

    DeviceSettings_00493630 kSettings(m_hWnd);
    kSettings.m_iKind = 0;
    kSettings.m_iFormat = GetFormat_00493630();
    kSettings.m_kSize = m_kSize;
    kSettings.m_bWindowed = !g_bFullscreen_00494d50;
    kSettings.m_iSamples = g_iSamples_00493630;
    kSettings.m_iRefreshRate = m_iRefreshRate;
    kSettings.m_bVSync = g_bVSync_00493630;
    kSettings.m_uiFlags |= (m_b070c ? 0x10 : 0) | 0x102;
    kSettings.m_b1a = g_b_00c16533_00493630;
    bool bThreaded = false;
    int iThreadingMode = kSettings.m_iThreadingMode;
    int iJobSize = kSettings.m_iJobSize;
    int iMaxLatency = 0;
    m_pConfig->GetBool(g_szDebug_0093c890, g_szThreadedExecute_0093c880, &bThreaded, g_szUseABackground_0093c844, false);
    m_pConfig->GetInt(g_szDebug_0093c924, g_szThreadingMode_0093c914, &iThreadingMode, g_szControlsThe_0093c898, iThreadingMode);
    m_pConfig->GetInt(g_szDebug_0093c994, g_szTargetJobSize_0093c984, &iJobSize, g_szNumberOfCommands_0093c930, iJobSize);
    m_pConfig->GetInt(g_szDebug_0093ca04, g_szMaxFrameLatency_0093c9f4, &iMaxLatency, g_szMaximumNumber_0093c9a0, iMaxLatency);
    kSettings.m_bThreaded = bThreaded;
    kSettings.m_iThreadingMode = iThreadingMode;
    kSettings.m_iJobSize = iJobSize;
    kSettings.m_iMaxLatency = iMaxLatency;
    if (g_bNoSamples_00493630)
        kSettings.m_iSamples = 1;

    for (;;)
    {
        if (TryDevice_00493630(kSettings))
        {
            SetTwoGlobals_008c8b10((int)g_ac_00a250a0_00493630, 0x21);
            InitRenderer_00493630();
            return 1;
        }
        if (kSettings.m_bWindowed)
            return 0;
        Size_00493630 kSize = { 1024, 768 };
        kSettings.m_kSize.m_iWidth = kSize.m_iWidth;
        kSettings.m_kSize.m_iHeight = kSize.m_iHeight;
        kSettings.m_bWindowed = true;
        g_bFullscreen_00494d50 = false;
        SetWindowSize_00493630(kSize);
        SetFullscreen_00493630(false);
    }
}
