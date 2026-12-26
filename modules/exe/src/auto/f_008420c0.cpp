// c5d-cflags: -/EHsc -/GL
// Gets the game's sound ready: reads the settings, starts the sound library, and empties the table of sounds.
#include <string.h>
#include "FStringA.h"

// src: EXE [0x009c91a2]
extern const char g_szEmpty_009c91a2[];
// src: EXE [0x009c9240]
extern const char g_szEnableTriggeredSounds_009c9240[];
// src: EXE [0x009c9284]
extern const char g_szEnableMarkeredSounds_009c9284[];
// src: EXE [0x009c929c]
extern const char g_szTextKeySettings_009c929c[];
// src: EXE [0x009c92b0]
extern const char g_szDisableSoundsFromGamecore_009c92b0[];
// src: EXE [0x009c92f4]
extern const char g_szDisableSidSounds_009c92f4[];
// src: EXE [0x009c9308]
extern const char g_szAudio_009c9308[];
// src: EXE [0x009c9310]
extern const char g_szEnableInGameMusic_009c9310[];
// src: EXE [0x009c9334]
extern const char g_szEnableMusic_009c9334[];
// src: EXE [0x009c9344]
extern const char g_szAudio_009c9344[];
// src: EXE [0x009c9350]
extern const char g_szIgnoreVariationCap_009c9350[];
// src: EXE [0x009c939c]
extern const char g_szDisableVariationCap_009c939c[];
// src: EXE [0x009c93b8]
extern const char g_szAudio_009c93b8[];
// src: EXE [0x009c93c0]
extern const char g_szMarkeredSoundsDisabled_009c93c0[];
// src: EXE [0x009c9410]
extern const char g_szUnableToInit_009c9410[];
// src: EXE [0x009c9448]
extern const char g_szUnableToSetEffects_009c9448[];
// src: EXE [0x009c9470]
extern const char g_szFile_009c9470[];
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iKind, const char* szFile, int iLine, int iPool, int iFlags);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0049fad0]
bool Log_008420c0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0(const char* szText)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(szText ? strlen(szText) : 0, szText, 0);
    }
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};
// src: GUESS (confidence: low)
class File_008420c0
{
public:
    // src: GUESS (confidence: low) [0x0046b580]
    void SetSection(const char* szSection);
    // src: GUESS (confidence: low) [0x0046b8d0]
    void GetBool(const char* szKey, bool* pbValue, int bDefault, const char* szComment);
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Config_008420c0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void Save();
    // src: GUESS (confidence: low)
    __forceinline void GetBool(const char* szSection, const char* szKey, bool& bValue, int bDefault,
                               const char* szComment)
    {
        m_kFile.SetSection(szSection);
        m_kFile.GetBool(szKey, &bValue, bDefault, szComment);
        if (m_bAutoSave && m_bLoaded)
            Save();
    }
    bool m_bLoaded;  // src: GUESS (confidence: low)
    File_008420c0 m_kFile;  // src: GUESS (confidence: low)
    bool m_bAutoSave;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Listener_00863910
{
public:
    // src: GUESS (confidence: low) [0x00863900]
    Listener_00863910();
    // src: GUESS (confidence: low) [0x00863910]
    bool Load();
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    // src: GUESS (confidence: low) [0x0086ed30]
    bool SetGlobalEffects(const SaveString_007975e0& strName);
    // src: GUESS (confidence: low)
    __forceinline float GetDistance0() const { return m_afDistances[0]; }
    // src: GUESS (confidence: low)
    __forceinline float GetDistance1() const { return m_afDistances[1]; }
    // src: GUESS (confidence: low)
    __forceinline float GetDistance2() const { return m_afDistances[2]; }
    char m_ac000[0x114];  // src: GUESS (confidence: low)
    float m_afDistances[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low) [0x05efc9fc]
extern int g_iSlotLimit_05efc9fc;
// src: GUESS (confidence: low) [0x00841600]
void* CreateInstance_00841600();
// src: GUESS (confidence: low)
struct Slot_008420c0
{
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_b0 = false;
        m_b1 = false;
        m_b2 = false;
        m_pSound = 0;
        m_iId = -1;
        m_fVolume = 0.0f;
    }
    void* m_pSound;  // src: GUESS (confidence: low)
    float m_fVolume;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
    bool m_b0 : 1;  // src: GUESS (confidence: low)
    bool m_b1 : 1;  // src: GUESS (confidence: low)
    bool m_b2 : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class AudioGame_008420c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~AudioGame_008420c0();
    // src: GUESS (confidence: low) [0x008420c0]
    bool Init(Config_008420c0* pConfig);
    // src: GUESS (confidence: low) [0x00841fc0]
    bool StartLibrary(bool bUnknown);

    SaveString_007975e0 m_strName;  // src: GUESS (confidence: low)
    int m_ai08[11];  // src: GUESS (confidence: low)
    bool m_bReady;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    Listener_00863910* m_pListener;  // src: GUESS (confidence: low)
    float m_f40;  // src: GUESS (confidence: low)
    float m_f44;  // src: GUESS (confidence: low)
    float m_f48;  // src: GUESS (confidence: low)
    bool m_bMarkered;  // src: GUESS (confidence: low)
    int m_iFlags;  // src: GUESS (confidence: low)
    int m_iSlotLimit;  // src: GUESS (confidence: low)
    bool m_bMusic;  // src: GUESS (confidence: low)
    bool m_b59;  // src: GUESS (confidence: low)
    int m_ai5c[4];  // src: GUESS (confidence: low)
    Slot_008420c0 m_akSlots[64];  // src: GUESS (confidence: low)
};

bool AudioGame_008420c0::Init(Config_008420c0* pConfig)
{
    m_strName.Assign(0, g_szEmpty_009c91a2, 0);
    m_bReady = false;
    m_iFlags = 0;
    m_i38 = 0;
    m_b59 = false;
    bool bNoCap = false;
    if (pConfig != 0)
    {
        pConfig->GetBool(g_szTextKeySettings_009c929c, g_szEnableMarkeredSounds_009c9284, m_bMarkered, 1,
                         g_szEnableTriggeredSounds_009c9240);
        bool bNoGameSounds = false;
        pConfig->GetBool(g_szAudio_009c9308, g_szDisableSidSounds_009c92f4, bNoGameSounds, 0,
                         g_szDisableSoundsFromGamecore_009c92b0);
        pConfig->GetBool(g_szAudio_009c9344, g_szEnableMusic_009c9334, m_bMusic, 1, g_szEnableInGameMusic_009c9310);
        if (bNoGameSounds)
            m_iFlags |= 0x400;
        else
            m_iFlags &= ~0x400;
        pConfig->GetBool(g_szAudio_009c93b8, g_szDisableVariationCap_009c939c, bNoCap, 0,
                         g_szIgnoreVariationCap_009c9350);
    }
    if (!m_bMarkered)
        Log_008420c0(1, g_szMarkeredSoundsDisabled_009c93c0);
    if (!StartLibrary(true))
    {
        Log_008420c0(1, g_szUnableToInit_009c9410);
        return false;
    }
    if (bNoCap)
        m_iSlotLimit = 0;
    if (m_iSlotLimit != -1)
        g_iSlotLimit_05efc9fc = m_iSlotLimit;
    SaveString_007975e0 strEffects("GENERAL");
    if (!g_pkEngine_00665d50->SetGlobalEffects(strEffects))
    {
        Log_008420c0(1, g_szUnableToSetEffects_009c9448);
        strEffects.Free();
        return false;
    }
    m_pListener = new (1, g_szFile_009c9470, 204, 16, 0) Listener_00863910;
    if (!m_pListener->Load())
    {
        strEffects.Release();
        return false;
    }
    CreateInstance_00841600();
    for (int i = 0; i < 64; ++i)
        m_akSlots[i].Clear();
    m_f40 = g_pkEngine_00665d50->GetDistance0();
    m_f44 = g_pkEngine_00665d50->GetDistance1();
    m_f48 = g_pkEngine_00665d50->GetDistance2();
    m_bReady = true;
    strEffects.Free();
    return true;
}
