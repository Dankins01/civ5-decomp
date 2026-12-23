// c5d-cflags: -/EHsc -/GL +/GS-
// Reads which languages the texts and the voices of the game are in. When the language chosen in Steam has changed since
// the last time, both follow it first; languages without voices of their own keep the English ones.
#include <string.h>

// src: EXE [0x0093c330]
extern const char g_szEnglish_0093c330[];
// src: EXE [0x0093c338]
extern const char g_szEnglish_0093c338[];
// src: EXE [0x0093c340]
extern const char g_szTheCurrentlySelectedSteamLanguage_0093c340[];
// src: EXE [0x0093c368]
extern const char g_szSteamLanguage_0093c368[];
// src: EXE [0x0093c378]
extern const char g_szUserSettings_0093c378[];
// src: EXE [0x0093c388]
extern const char g_szUseconfig_0093c388[];
// src: EXE [0x0093c394]
extern const char g_szEnglish_0093c394[];
// src: EXE [0x0093c39c]
extern const char g_szEnUS_0093c39c[];
// src: EXE [0x0093c3a4]
extern const char g_szFrench_0093c3a4[];
// src: EXE [0x0093c3ac]
extern const char g_szFrFR_0093c3ac[];
// src: EXE [0x0093c3b4]
extern const char g_szGerman_0093c3b4[];
// src: EXE [0x0093c3bc]
extern const char g_szDeDE_0093c3bc[];
// src: EXE [0x0093c3c4]
extern const char g_szSpanish_0093c3c4[];
// src: EXE [0x0093c3cc]
extern const char g_szEsES_0093c3cc[];
// src: EXE [0x0093c3d4]
extern const char g_szItalian_0093c3d4[];
// src: EXE [0x0093c3dc]
extern const char g_szItIT_0093c3dc[];
// src: EXE [0x0093c3e4]
extern const char g_szRussian_0093c3e4[];
// src: EXE [0x0093c3ec]
extern const char g_szRuRU_0093c3ec[];
// src: EXE [0x0093c3f4]
extern const char g_szJapanese_0093c3f4[];
// src: EXE [0x0093c400]
extern const char g_szJaJP_0093c400[];
// src: EXE [0x0093c408]
extern const char g_szPolish_0093c408[];
// src: EXE [0x0093c410]
extern const char g_szPlPL_0093c410[];
// src: EXE [0x0093c418]
extern const char g_szKoreana_0093c418[];
// src: EXE [0x0093c420]
extern const char g_szKoKR_0093c420[];
// src: EXE [0x0093c428]
extern const char g_szTchinese_0093c428[];
// src: EXE [0x0093c434]
extern const char g_szZhHantHK_0093c434[];
// src: EXE [0x0093c440]
extern const char g_szEnUS_0093c440[];
// src: EXE [0x0093c448]
extern const char g_szJaJP_0093c448[];
// src: EXE [0x0093c450]
extern const char g_szKoKR_0093c450[];
// src: EXE [0x0093c458]
extern const char g_szZhHantHK_0093c458[];
// src: EXE [0x0093c464]
extern const char g_szEnUS_0093c464[];
// src: EXE [0x0093c46c]
extern const char g_szTheCurrentlySelectedSteamLanguage_0093c46c[];
// src: EXE [0x0093c494]
extern const char g_szSteamLanguage_0093c494[];
// src: EXE [0x0093c4a4]
extern const char g_szUserSettings_0093c4a4[];
// src: EXE [0x0093c4b4]
extern const char g_szTheCurrentlySelectedLanguage_0093c4b4[];
// src: EXE [0x0093c4d8]
extern const char g_szLanguage_0093c4d8[];
// src: EXE [0x0093c4e4]
extern const char g_szUserSettings_0093c4e4[];
// src: EXE [0x0093c4f4]
extern const char g_szTheCurrentlySelectedSpokenLanguage_0093c4f4[];
// src: EXE [0x0093c51c]
extern const char g_szAudioLanguage_0093c51c[];
// src: EXE [0x0093c52c]
extern const char g_szUserSettings_0093c52c[];
// src: EXE [0x0093c53c]
extern const char g_szEnUS_0093c53c[];
// src: EXE [0x0093c544]
extern const char g_szTheCurrentlySelectedLanguage_0093c544[];
// src: EXE [0x0093c568]
extern const char g_szLanguage_0093c568[];
// src: EXE [0x0093c574]
extern const char g_szUserSettings_0093c574[];
// src: EXE [0x0093c584]
extern const char g_szEnUS_0093c584[];
// src: EXE [0x0093c58c]
extern const char g_szTheCurrentlySelectedSpokenLanguage_0093c58c[];
// src: EXE [0x0093c5b4]
extern const char g_szAudioLanguage_0093c5b4[];
// src: EXE [0x0093c5c4]
extern const char g_szUserSettings_0093c5c4[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_004949a0();
// src: GUESS (confidence: low)
class String_004949a0
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_sRefs;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline String_004949a0() { m_pszData = (char*)GetInitData_004949a0() + 0x0c; }
    // src: GUESS (confidence: low)
    String_004949a0(const String_004949a0& kOther);
    // src: GUESS (confidence: low)
    __forceinline String_004949a0(const char* szText, int iLength)
    {
        m_pszData = (char*)GetInitData_004949a0() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_004949a0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_004949a0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_004949a0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;
};
// src: GUESS (confidence: low)
class Buffer_004949a0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_004949a0(String_004949a0& strTo);
    char m_ac00[0x10c];
};
// src: GUESS (confidence: low)
class Config_004949a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual bool GetFloat(const char* szSection, const char* szKey, float* pfValue, const char* szComment, float fDefault);
    // src: GUESS (confidence: low)
    virtual bool GetUInt(const char* szSection, const char* szKey, unsigned int* puiValue, const char* szComment, unsigned int uiDefault);
    // src: GUESS (confidence: low)
    virtual bool GetInt(const char* szSection, const char* szKey, int* piValue, const char* szComment, int iDefault);
    // src: GUESS (confidence: low)
    virtual bool GetString(const char* szSection, const char* szKey, String_004949a0* pstrValue, const char* szComment, const char* szDefault);
    // src: GUESS (confidence: low)
    virtual void Save();
    // src: GUESS (confidence: low) [0x004932d0]
    bool SetString(const char* szSection, const char* szKey, const char* szValue, const char* szComment);
    int m_i04;
};
// src: GUESS (confidence: low)
class SteamApps_004949a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual const char* GetCurrentGameLanguage();
};
// src: SDK [0x00939e20]
extern "C" __declspec(dllimport) SteamApps_004949a0* __cdecl SteamApps();
// src: GUESS (confidence: low)
struct Language_004949a0
{
    const char* m_szSteam;
    const char* m_szCode;
};
// src: GUESS (confidence: low)
class App_004949a0
{
public:
    // src: GUESS (confidence: low) [0x004949a0]
    void ReadLanguages(String_004949a0* pstrLanguage, String_004949a0* pstrAudio);
    char m_ac000[0x6e4];
    Config_004949a0* m_pConfig; // +0x6e4
};

void App_004949a0::ReadLanguages(String_004949a0* pstrLanguage, String_004949a0* pstrAudio)
{
    String_004949a0 strSteam;
    Buffer_004949a0 kSteam(strSteam);
    String_004949a0 strLast;
    Buffer_004949a0 kLast(strLast);
    strSteam.Set(SteamApps() ? SteamApps()->GetCurrentGameLanguage() : g_szEnglish_0093c330);
    m_pConfig->GetString(g_szUserSettings_0093c378, g_szSteamLanguage_0093c368, &strLast, g_szTheCurrentlySelectedSteamLanguage_0093c340, g_szEnglish_0093c338);
    if (strcmp(strSteam.m_pszData, strLast.m_pszData) != 0 && _stricmp(strLast.m_pszData, g_szUseconfig_0093c388) != 0)
    {
        Language_004949a0 akLanguages[] =
        {
            { g_szEnglish_0093c394, g_szEnUS_0093c39c },
            { g_szFrench_0093c3a4, g_szFrFR_0093c3ac },
            { g_szGerman_0093c3b4, g_szDeDE_0093c3bc },
            { g_szSpanish_0093c3c4, g_szEsES_0093c3cc },
            { g_szItalian_0093c3d4, g_szItIT_0093c3dc },
            { g_szRussian_0093c3e4, g_szRuRU_0093c3ec },
            { g_szJapanese_0093c3f4, g_szJaJP_0093c400 },
            { g_szPolish_0093c408, g_szPlPL_0093c410 },
            { g_szKoreana_0093c418, g_szKoKR_0093c420 },
            { g_szTchinese_0093c428, g_szZhHantHK_0093c434 },
            { 0, 0 },
        };
        const char* szSteam = strSteam.m_pszData;
        int iLanguage = 0;
        while (akLanguages[iLanguage].m_szSteam != 0 && strcmp(szSteam, akLanguages[iLanguage].m_szSteam) != 0)
            iLanguage++;
        const char* szLanguage = akLanguages[iLanguage].m_szSteam != 0 ? akLanguages[iLanguage].m_szCode : g_szEnUS_0093c440;
        const char* szAudio = szLanguage;
        if (strcmp(szLanguage, g_szJaJP_0093c448) == 0 || strcmp(szLanguage, g_szKoKR_0093c450) == 0 || strcmp(szLanguage, g_szZhHantHK_0093c458) == 0)
            szAudio = g_szEnUS_0093c464;
        m_pConfig->SetString(g_szUserSettings_0093c4a4, g_szSteamLanguage_0093c494, szSteam, g_szTheCurrentlySelectedSteamLanguage_0093c46c);
        m_pConfig->SetString(g_szUserSettings_0093c4e4, g_szLanguage_0093c4d8, szLanguage, g_szTheCurrentlySelectedLanguage_0093c4b4);
        m_pConfig->SetString(g_szUserSettings_0093c52c, g_szAudioLanguage_0093c51c, szAudio, g_szTheCurrentlySelectedSpokenLanguage_0093c4f4);
    }
    m_pConfig->GetString(g_szUserSettings_0093c574, g_szLanguage_0093c568, pstrLanguage, g_szTheCurrentlySelectedLanguage_0093c544, g_szEnUS_0093c53c);
    m_pConfig->GetString(g_szUserSettings_0093c5c4, g_szAudioLanguage_0093c5b4, pstrAudio, g_szTheCurrentlySelectedSpokenLanguage_0093c58c, g_szEnUS_0093c584);
}
