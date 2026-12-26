// c5d-cflags: -/EHsc -/GL +/GS-
// Starts the audio manager with its settings: the scripts, the audio system, the background loader and the handle pools.
#include "FStringA.h"

// src: LIB (Windows API)
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime();
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class String_00870e40 : public FStringA
{
public:
    // src: GUESS (confidence: low) [0x00422d30]
    String_00870e40& operator=(const String_00870e40& kOther);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header*)m_pszData - 1)->m_iLength; }
};
// src: GUESS (confidence: low)
struct Settings_0086d910
{
    // src: GUESS (confidence: low) [0x0086d910]
    Settings_0086d910& operator=(const Settings_0086d910& kOther);
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    bool m_b08;  // src: GUESS (confidence: low)
    char m_ac0c[8];  // src: GUESS (confidence: low)
    String_00870e40 m_strDevice;  // src: GUESS (confidence: low)
    char m_ac18[0x2c];  // src: GUESS (confidence: low)
    String_00870e40 m_strPath;  // src: GUESS (confidence: low)
    int m_i48;  // src: GUESS (confidence: low)
    char m_ac4c[0x10];  // src: GUESS (confidence: low)
    int m_iLoaders;  // src: GUESS (confidence: low)
    char m_ac60[8];  // src: GUESS (confidence: low)
};
typedef void (*Callback_00870e40)();  // src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x008703d0]
void Callback_008703d0();
// src: GUESS (confidence: low) [0x00870530]
void Callback_00870530();
// src: GUESS (confidence: low) [0x00870480]
void Callback_00870480();
// src: GUESS (confidence: low) [0x008705e0]
void Callback_008705e0();
// src: GUESS (confidence: low) [0x0086c6c0]
void Callback_0086c6c0();
// src: GUESS (confidence: low) [0x0086c6e0]
void Callback_0086c6e0();

// src: GUESS (confidence: low)
class AudioSystem_00870e40
{
public:
    // src: GUESS (confidence: low)
    virtual bool Initialize(void* pSettings);
    // src: GUESS (confidence: low)
    __forceinline void SetCallback20(Callback_00870e40 pfn)
    {
        if (pfn != 0)
            m_pfn20 = pfn;
    }
    // src: GUESS (confidence: low)
    __forceinline void SetCallback24(Callback_00870e40 pfn)
    {
        if (pfn != 0)
            m_pfn24 = pfn;
    }
    // src: GUESS (confidence: low)
    __forceinline void SetCallback28(Callback_00870e40 pfn)
    {
        if (pfn != 0)
            m_pfn28 = pfn;
    }
    // src: GUESS (confidence: low)
    __forceinline void SetCallback2c(Callback_00870e40 pfn)
    {
        if (pfn != 0)
            m_pfn2c = pfn;
    }
    // src: GUESS (confidence: low)
    __forceinline void SetCallback30(Callback_00870e40 pfn)
    {
        if (pfn != 0)
            m_pfn30 = pfn;
    }
    // src: GUESS (confidence: low)
    __forceinline void SetCallback34(Callback_00870e40 pfn)
    {
        if (pfn != 0)
            m_pfn34 = pfn;
    }
    char m_ac04[0x1c];  // src: GUESS (confidence: low)
    Callback_00870e40 m_pfn20;  // src: GUESS (confidence: low)
    Callback_00870e40 m_pfn24;  // src: GUESS (confidence: low)
    Callback_00870e40 m_pfn28;  // src: GUESS (confidence: low)
    Callback_00870e40 m_pfn2c;  // src: GUESS (confidence: low)
    Callback_00870e40 m_pfn30;  // src: GUESS (confidence: low)
    Callback_00870e40 m_pfn34;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00881730
{
public:
    // src: GUESS (confidence: low) [0x00881780]
    bool Open(int iLoaders);
};
// src: GUESS (confidence: low) [0x05efca20]
extern Owner_00881730* g_pBGLoader_05efca20;
// src: GUESS (confidence: low) [0x0086bef0]
Owner_00881730* CreateBGLoader_0086bef0();
// src: GUESS (confidence: low)
class HandleTable_00870de0
{
public:
    // src: GUESS (confidence: low) [0x008707a0]
    bool Grow(unsigned int uiCount);
};
// src: GUESS (confidence: low) [0x05efca24]
extern HandleTable_00870de0 g_kHandles_05efca24;
// src: GUESS (confidence: low)
class Pool_008711e0
{
public:
    // src: GUESS (confidence: low) [0x00870940]
    bool Grow(unsigned int uiCount);
};
// src: GUESS (confidence: low) [0x05efca44]
extern Pool_008711e0 g_kPool_008711e0;
// src: GUESS (confidence: low)
class Pool_00871110
{
public:
    // src: GUESS (confidence: low) [0x00870b50]
    bool Grow(unsigned int uiCount);
};
// src: GUESS (confidence: low) [0x05efca00]
extern Pool_00871110 g_kPool_00871110;
// src: GUESS (confidence: low) [0x05efc9fc]
extern int g_iSlotLimit_05efc9fc;
// src: GUESS (confidence: low)
class Host_00665480
{
public:
    // src: GUESS (confidence: low) [0x00874470]
    bool Restart();
};
// src: GUESS (confidence: low) [0x05efc9ec]
extern Host_00665480* g_pkHost_00665480;
// src: GUESS (confidence: low) [0x0086bf20]
Host_00665480* CreateHost_0086bf20();
// src: GUESS (confidence: low)
class State_008818b0
{
public:
    // src: GUESS (confidence: low) [0x008818b0]
    bool Reset();
    char m_ac00[0x164];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060274e8]
extern int g_iDefault_00870e40;

// src: GUESS (confidence: low)
class AudioManager_00783720
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual bool Initialize(const Settings_0086d910& kSettings);
    // src: GUESS (confidence: low)
    virtual bool LoadScripts();
    // src: GUESS (confidence: low) [0x0086d0d0]
    int FindDevice(const String_00870e40* pstrName);
    // src: GUESS (confidence: low) [0x0086da40]
    bool CreateListener();
    char m_ac0004[0x98];  // src: GUESS (confidence: low)
    AudioSystem_00870e40* m_pSystem;  // src: GUESS (confidence: low)
    int m_aia0[3];  // src: GUESS (confidence: low)
    int m_iDevice;  // src: GUESS (confidence: low)
    int m_iaB0[2];  // src: GUESS (confidence: low)
    String_00870e40 m_strPath;  // src: GUESS (confidence: low)
    int m_iBc;  // src: GUESS (confidence: low)
    bool m_bInitialized;  // src: GUESS (confidence: low)
    Settings_0086d910 m_kSettings;  // src: GUESS (confidence: low)
    char m_ac0130[0x3e78];  // src: GUESS (confidence: low)
    State_008818b0 m_kState;  // src: GUESS (confidence: low)
    bool m_b4108;  // src: GUESS (confidence: low)
    int m_i410c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00870e40]
bool AudioManager_00783720::Initialize(const Settings_0086d910& kSettings)
{
    m_i410c = 0;
    if (g_iDefault_00870e40 != 0)
        m_i410c = g_iDefault_00870e40;
    m_b4108 = false;
    Log_00422eb0(2, "Audio Manager: Initializing");
    if (m_pSystem == 0)
    {
        Log_00422eb0(1, "The low-level audio system could not be instantiated.");
        return false;
    }
    if (m_bInitialized)
    {
        Log_00422eb0(1, "AudioManager: Audio has already been initialized.");
        return false;
    }
    m_kSettings = kSettings;
    if (!LoadScripts())
    {
        Log_00422eb0(1, "AudioManager: Failed loading XML scripts.");
        return false;
    }
    m_pSystem->SetCallback20(Callback_008703d0);
    m_pSystem->SetCallback24(Callback_00870530);
    m_pSystem->SetCallback28(Callback_00870480);
    m_pSystem->SetCallback2c(Callback_008705e0);
    m_pSystem->SetCallback30(Callback_0086c6c0);
    m_pSystem->SetCallback34(Callback_0086c6e0);
    Log_00422eb0(2, "Audio Manager: Attempting to initialize the audio system.");
    const int iDevice = FindDevice(&m_kSettings.m_strDevice);
    if (iDevice != -1)
        m_iDevice = iDevice;
    if (kSettings.m_strPath.GetLength() != 0)
        m_strPath = kSettings.m_strPath;
    if (!m_pSystem->Initialize(m_aia0))
    {
        Log_00422eb0(1, "Could not initialize the audio system.");
        return false;
    }
    Log_00422eb0(2, "AudioManager: Successfully initialized the audio system.");
    CreateBGLoader_0086bef0();
    if (g_pBGLoader_05efca20 != 0 && g_pBGLoader_05efca20->Open(m_kSettings.m_iLoaders))
    {
        if (m_kSettings.m_b08 && !CreateListener())
        {
            Log_00422eb0(1, "Could not initialize the listener object.");
            return false;
        }
        g_kHandles_05efca24.Grow(100);
        g_kPool_008711e0.Grow(100);
        g_kPool_00871110.Grow(100);
        if (m_kSettings.m_i48 != -1)
            g_iSlotLimit_05efc9fc = m_kSettings.m_i48;
        if (CreateHost_0086bf20() != 0 && g_pkHost_00665480->Restart())
        {
            m_kState.Reset();
            m_kSettings.m_f00 = timeGetTime() * 0.001f;
            m_kSettings.m_f04 = 0.0f;
            m_bInitialized = true;
            Log_00422eb0(2, "AudioManager: Successfully initialized the audio manager.");
            return true;
        }
            Log_00422eb0(1, "ERROR: Music manager failed to init!");
        return false;
    }
    Log_00422eb0(1, "AudioManager: Cannot init background loader!");
    return false;
}
