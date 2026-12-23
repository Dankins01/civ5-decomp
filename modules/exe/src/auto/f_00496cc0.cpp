// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Sets the next game up like the last one: the civilization, the speed, the map and its size, and the difficulty come from
// the user's settings, and what is no longer there gets a safe value.
#include <string>

// src: SDK [0x0093940c]
extern "C" __declspec(dllimport) unsigned long __stdcall GetFileAttributesA(const char* szFile);

// src: EXE [0x0093d59c]
extern const char g_szLastCivilizationPlayed_0093d59c[];
// src: EXE [0x0093d5b8]
extern const char g_szLastCiv_0093d5b8[];
// src: EXE [0x0093d5c0]
extern const char g_szUserSettings_0093d5c0[];
// src: EXE [0x0093d5d0]
extern const char g_szLastGameSpeedPlayed_0093d5d0[];
// src: EXE [0x0093d5e8]
extern const char g_szLastSpeed_0093d5e8[];
// src: EXE [0x0093d5f4]
extern const char g_szUserSettings_0093d5f4[];
// src: EXE [0x0093d604]
extern const char g_szAssetsMapsContinentsLua_0093d604[];
// src: EXE [0x0093d620]
extern const char g_szLastMapTypePlayed_0093d620[];
// src: EXE [0x0093d638]
extern const char g_szLastMapScript_0093d638[];
// src: EXE [0x0093d648]
extern const char g_szUserSettings_0093d648[];
// src: EXE [0x0093d658]
extern const char g_szLastMapScriptWasRandom_0093d658[];
// src: EXE [0x0093d674]
extern const char g_szLastMapScriptRandom_0093d674[];
// src: EXE [0x0093d688]
extern const char g_szUserSettings_0093d688[];
// src: EXE [0x0093d698]
extern const char g_szLastMapSizePlayed_0093d698[];
// src: EXE [0x0093d6b0]
extern const char g_szLastMapSize_0093d6b0[];
// src: EXE [0x0093d6bc]
extern const char g_szUserSettings_0093d6bc[];
// src: EXE [0x0093d6cc]
extern const char g_szWorlds_0093d6cc[];
// src: EXE [0x0093d6d4]
extern const char g_szLastMapSizeWasRandom_0093d6d4[];
// src: EXE [0x0093d6f0]
extern const char g_szLastMapSizeRandom_0093d6f0[];
// src: EXE [0x0093d704]
extern const char g_szUserSettings_0093d704[];
// src: EXE [0x0093d714]
extern const char g_szLastGameDifficultyPlayed_0093d714[];
// src: EXE [0x0093d730]
extern const char g_szLastDifficulty_0093d730[];
// src: EXE [0x0093d740]
extern const char g_szUserSettings_0093d740[];
// src: EXE [0x0093d750]
extern const char g_szStoreAdvancedSettingsInCache_0093d750[];
// src: EXE [0x0093d778]
extern const char g_szPersistAdvancedSettings_0093d778[];
// src: EXE [0x0093d790]
extern const char g_szUserSettings_0093d790[];
// src: EXE [0x00a13f97]
extern const char g_szEmpty_00a13f97[];
// src: SDK
namespace Database
{
    // src: SDK
    class Connection
    {
    public:
        // src: SDK
        __declspec(dllimport) int Count(const char* szTable, bool bQuiet = true);
        int m_ai00[31];
    };
}

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00496cc0();
// src: GUESS (confidence: low)
class String_00496cc0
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
    __forceinline String_00496cc0() { m_pszData = (char*)GetInitData_00496cc0() + 0x0c; }
    // src: GUESS (confidence: low)
    String_00496cc0(const String_00496cc0& kOther);
    // src: GUESS (confidence: low)
    __forceinline String_00496cc0(const char* szText, int iLength)
    {
        m_pszData = (char*)GetInitData_00496cc0() + 0x0c;
        Assign(iLength, szText, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline ~String_00496cc0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00496cc0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00496cc0() + 0x0c;
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int* piUnused);
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
    char* m_pszData;
};
// src: GUESS (confidence: low)
class Buffer_00496cc0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_00496cc0(String_00496cc0& strTo);
    char m_ac00[0x10c];
};
// src: GUESS (confidence: low)
class File_00496cc0
{
public:
    // src: GUESS (confidence: low) [0x0046b580]
    void SetSection(const char* szSection);
    // src: GUESS (confidence: low) [0x0046b8d0]
    void GetBool(const char* szKey, bool* pbValue, int iDefault, const char* szComment);
    int m_ai00[12];
};
// src: GUESS (confidence: low)
class Config_00496cc0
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
    virtual bool GetString(const char* szSection, const char* szKey, String_00496cc0* pstrValue, const char* szComment, const char* szDefault);
    // src: GUESS (confidence: low)
    virtual void Save();
    // src: GUESS (confidence: low)
    __forceinline void GetBool(const char* szSection, const char* szKey, bool* pbValue, const char* szComment, int iDefault)
    {
        m_kFile.SetSection(szSection);
        m_kFile.GetBool(szKey, pbValue, iDefault, szComment);
        if (m_bAutoSave && m_bLoaded)
            Save();
    }
    bool m_bLoaded;       // +0x04
    File_00496cc0 m_kFile;     // +0x08
    bool m_bAutoSave;     // +0x38
};
// src: GUESS (confidence: low)
class Civilization_00496cc0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsPlayable();
};
// src: GUESS (confidence: low)
class Setup_00496cc0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetClimate();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetEra();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused31();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused32();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused33();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused34();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused35();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused36();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused37();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused38();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused39();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused3f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused40();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused41();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused42();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused43();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused44();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused45();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused46();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused47();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused48();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetMapScript();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused4f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused50();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused51();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused52();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused53();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused54();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused55();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused56();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsRandomWorldSize();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused58();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused59();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall ClearVictories();
    // src: GUESS (confidence: low)
    virtual void __stdcall ClearMapOptions();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused60();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused61();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused62();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSeaLevel();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused64();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused65();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused66();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused67();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused68();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused69();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6e();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetCivilization(int iPlayer, int eCivilization);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetAdjective(int iPlayer, const std::string& strText);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetDescription(int iPlayer, const std::string& strText);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused72();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetShortDescription(int iPlayer, const std::string& strText);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused74();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused75();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused76();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetClimate(int eClimate);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused78();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused79();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7e();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetEra(int eEra);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused80();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused81();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused82();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetGameSpeed(int eSpeed);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused84();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused85();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused86();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetGameOption(const char* szName, int iValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused88();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused89();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8c();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetHandicap(int iPlayer, int eHandicap);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8f();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetLeaderName(int iPlayer, const std::string& strText);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused91();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused92();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused93();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused94();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused95();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMapFile(int iFile);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused97();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMapScript(const std::string& strFile);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMapOption(const char* szName, int iValue);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9a();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMaxTurns(int iTurns);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda0();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetNumCityStates(int iNum);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda5();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFlag298(bool bFlag);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFlag29C(bool bFlag);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedaa();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetRandomWorldSize(bool bRandom);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetRandomMapScript(bool bRandom);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedad();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedae();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSeaLevel(int eSeaLevel);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb2();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetTeam(int iPlayer, int eTeam);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb7();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetVersion(const std::string& strVersion);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb9();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedba();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbb();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbc();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetWorldSize(int eSize, bool bResetSlots);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbe();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedbf();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall GetMapSeed();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedc4();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetWorldSize();
};
// src: GUESS (confidence: low)
class Game_00496cc0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetNumCivilizations();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetNumGameSpeeds();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual Civilization_00496cc0* __stdcall GetCivilization(int eCivilization);
};
// src: GUESS (confidence: low)
struct SetupHandle_00496cc0
{
    // src: GUESS (confidence: low)
    SetupHandle_00496cc0(const SetupHandle_00496cc0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~SetupHandle_00496cc0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_00496cc0* Detach()
    {
        Setup_00496cc0* p = m_p;
        m_p = 0;
        return p;
    }
    Setup_00496cc0* m_p;
};
// src: GUESS (confidence: low)
struct GameHandle_00496cc0
{
    // src: GUESS (confidence: low)
    GameHandle_00496cc0(const GameHandle_00496cc0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_00496cc0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_00496cc0* Detach()
    {
        Game_00496cc0* p = m_p;
        m_p = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Game_00496cc0* operator->() const { return m_p; }
    Game_00496cc0* m_p;
};
// src: GUESS (confidence: low) [0x006c7ec0]
SetupHandle_00496cc0 CreateSetup_00496cc0();
// src: GUESS (confidence: low) [0x006c7ea0]
GameHandle_00496cc0 CreateGame_00496cc0();
// src: GUESS (confidence: low)
class SetupRef_00496cc0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit SetupRef_00496cc0(Setup_00496cc0* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~SetupRef_00496cc0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_00496cc0* operator->() const { return m_p; }
    // src: GUESS (confidence: low)
    __forceinline operator bool() const { return m_p != 0; }
    Setup_00496cc0* m_p;
};
// src: GUESS (confidence: low)
class GameRef_00496cc0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_00496cc0(Game_00496cc0* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_00496cc0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_00496cc0* operator->() const { return m_p; }
    // src: GUESS (confidence: low)
    __forceinline operator bool() const { return m_p != 0; }
    Game_00496cc0* m_p;
};
// src: GUESS (confidence: low)
class Engine_00496cc0
{
public:
    // src: GUESS (confidence: low) [0x00495850]
    String_00496cc0 GetVersionText();
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_00496cc0* g_pEngine_00496cc0;
// src: GUESS (confidence: low) [0x00b4f61c]
extern bool g_bFlag298_00496cc0;
// src: GUESS (confidence: low) [0x00b4f61d]
extern bool g_bFlag29C_00496cc0;
// src: GUESS (confidence: low)
class Settings_00496cc0
{
public:
    // src: GUESS (confidence: low) [0x004b94f0]
    void Load(Setup_00496cc0* pSetup);
    int m_i00;
};
// src: GUESS (confidence: low)
class App_00496cc0
{
public:
    // src: GUESS (confidence: low) [0x00496cc0]
    void RestoreGameSetup();
    char m_ac000[0x6e4];
    Config_00496cc0* m_pConfig;            // +0x6e4
    char m_ac6e8[0x25c];
    Database::Connection m_kDatabase; // +0x944
    Settings_00496cc0 m_kSettings;         // +0x9c0
};

void App_00496cc0::RestoreGameSetup()
{
    String_00496cc0 strMap;
    Buffer_00496cc0 kBuffer(strMap);
    SetupRef_00496cc0 pSetup(CreateSetup_00496cc0().Detach());
    if (!pSetup)
        return;
    int iValue;
    m_pConfig->GetInt(g_szUserSettings_0093d5c0, g_szLastCiv_0093d5b8, &iValue, g_szLastCivilizationPlayed_0093d59c, -1);
    if (iValue >= 0 && iValue < CreateGame_00496cc0()->GetNumCivilizations())
    {
        int eCivilization = iValue;
        Civilization_00496cc0* pCivilization = CreateGame_00496cc0()->GetCivilization(eCivilization);
        if (pCivilization)
        {
            if (pCivilization->IsPlayable())
                pSetup->SetCivilization(0, eCivilization);
            pCivilization->Release();
        }
    }
    m_pConfig->GetInt(g_szUserSettings_0093d5f4, g_szLastSpeed_0093d5e8, &iValue, g_szLastGameSpeedPlayed_0093d5d0, 2);
    if (iValue < 0 || iValue >= CreateGame_00496cc0()->GetNumGameSpeeds())
        iValue = 0;
    pSetup->SetGameSpeed(iValue);
    m_pConfig->GetString(g_szUserSettings_0093d648, g_szLastMapScript_0093d638, &strMap, g_szLastMapTypePlayed_0093d620, g_szAssetsMapsContinentsLua_0093d604);
    if (GetFileAttributesA(strMap.m_pszData) == -1)
    {
        pSetup->SetRandomMapScript(true);
        pSetup->SetMapFile(0);
    }
    else
    {
        std::string strFile(strMap.m_pszData ? strMap.m_pszData : g_szEmpty_00a13f97);
        pSetup->SetMapScript(strFile);
    }
    bool bValue;
    m_pConfig->GetBool(g_szUserSettings_0093d688, g_szLastMapScriptRandom_0093d674, &bValue, g_szLastMapScriptWasRandom_0093d658, 0);
    pSetup->SetRandomMapScript(bValue);
    m_pConfig->GetInt(g_szUserSettings_0093d6bc, g_szLastMapSize_0093d6b0, &iValue, g_szLastMapSizePlayed_0093d698, 2);
    if (iValue >= m_kDatabase.Count(g_szWorlds_0093d6cc))
        iValue = 0;
    pSetup->SetWorldSize(iValue, true);
    m_pConfig->GetBool(g_szUserSettings_0093d704, g_szLastMapSizeRandom_0093d6f0, &bValue, g_szLastMapSizeWasRandom_0093d6d4, 0);
    pSetup->SetRandomWorldSize(bValue);
    m_pConfig->GetInt(g_szUserSettings_0093d740, g_szLastDifficulty_0093d730, &iValue, g_szLastGameDifficultyPlayed_0093d714, 1);
    pSetup->SetHandicap(0, iValue);
    m_pConfig->GetBool(g_szUserSettings_0093d790, g_szPersistAdvancedSettings_0093d778, &bValue, g_szStoreAdvancedSettingsInCache_0093d750, 1);
    if (bValue)
        m_kSettings.Load(pSetup.m_p);
    pSetup->SetFlag298(g_bFlag298_00496cc0);
    pSetup->SetFlag29C(g_bFlag29C_00496cc0);
    pSetup->SetVersion(std::string(g_pEngine_00496cc0->GetVersionText().c_str()));
}
