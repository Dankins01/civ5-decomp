// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Reads the settings file at the start: quick start, automatic play, the player's names, the logs and the reports, and
// hands them to the setup of the next game.
#include <string>

// src: SDK [0x00939008]
extern "C" __declspec(dllimport) int __stdcall GetUserNameA(char* szName, unsigned long* pulSize);

// src: EXE [0x0093d994]
extern const char g_szQuickStartSinglePlayerGamesOnly_0093d994[];
// src: EXE [0x0093d9bc]
extern const char g_szQuickStart_0093d9bc[];
// src: EXE [0x0093d9c8]
extern const char g_szCONFIG_0093d9c8[];
// src: EXE [0x0093d9d0]
extern const char g_szSetAppOnAutoRun_0093d9d0[];
// src: EXE [0x0093d9e4]
extern const char g_szAutorun_0093d9e4[];
// src: EXE [0x0093d9ec]
extern const char g_szDEBUG_0093d9ec[];
// src: EXE [0x0093d9f4]
extern const char g_szNumberOfTurnsToAutorun_0093d9f4[];
// src: EXE [0x0093da30]
extern const char g_szAutorunTurnLimit_0093da30[];
// src: EXE [0x0093da44]
extern const char g_szDEBUG_0093da44[];
// src: EXE [0x0093da4c]
extern const char g_szBroadband_0093da4c[];
// src: EXE [0x0093da58]
extern const char g_szBandwidthOptionsAreModemOr_0093da58[];
// src: EXE [0x0093da84]
extern const char g_szBandwidth_0093da84[];
// src: EXE [0x0093da90]
extern const char g_szCONFIG_0093da90[];
// src: EXE [0x0093da98]
extern const char g_szInGameAlias_0093da98[];
// src: EXE [0x0093daa8]
extern const char g_szAlias_0093daa8[];
// src: EXE [0x0093dab0]
extern const char g_szGAME_0093dab0[];
// src: EXE [0x0093dab8]
extern const char g_szEmailAddress_0093dab8[];
// src: EXE [0x0093dac8]
extern const char g_szEmail_0093dac8[];
// src: EXE [0x0093dad0]
extern const char g_szGAME_0093dad0[];
// src: EXE [0x0093dad8]
extern const char g_szSavePathRelativeToWorking_0093dad8[];
// src: EXE [0x0093db08]
extern const char g_szFileName_0093db08[];
// src: EXE [0x0093db14]
extern const char g_szGAME_0093db14[];
// src: EXE [0x0093db20]
extern const char g_szNumberOfSecondsToAccept_0093db20[];
// src: EXE [0x0093db98]
extern const char g_szGameUpdateTime_0093db98[];
// src: EXE [0x0093dba8]
extern const char g_szCONFIG_0093dba8[];
// src: EXE [0x0093dbb0]
extern const char g_szEnableTheLoggingSystem_0093dbb0[];
// src: EXE [0x0093dbcc]
extern const char g_szLoggingEnabled_0093dbcc[];
// src: EXE [0x0093dbdc]
extern const char g_szDEBUG_0093dbdc[];
// src: EXE [0x0093dbe4]
extern const char g_szUploadAssertLogsAndCrash_0093dbe4[];
// src: EXE [0x0093dc18]
extern const char g_szUploadReports_0093dc18[];
// src: EXE [0x0093dc28]
extern const char g_szDEBUG_0093dc28[];
// src: EXE [0x0093dc30]
extern const char g_szDeleteReportsAfterUploadingTo_0093dc30[];
// src: EXE [0x0093dc60]
extern const char g_szMoveReports_0093dc60[];
// src: EXE [0x0093dc6c]
extern const char g_szDEBUG_0093dc6c[];
// src: EXE [0x0093dc74]
extern const char g_szShowCombatDebuggingOverlays_0093dc74[];
// src: EXE [0x0093dc94]
extern const char g_szCombatDebug_0093dc94[];
// src: EXE [0x0093dca0]
extern const char g_szDEBUG_0093dca0[];
// src: EXE [0x0093dca8]
extern const char g_szHANDICAPCHIEFTAIN_0093dca8[];
// src: EXE [0x0093dcbc]
extern const char g_szHandicapForQuickPlay_0093dcbc[];
// src: EXE [0x0093dcd4]
extern const char g_szQuickHandicap_0093dcd4[];
// src: EXE [0x0093dce4]
extern const char g_szGAME_0093dce4[];
// src: EXE [0x0093dcec]
extern const char g_szBlocksPlayersFromEnteringThe_0093dcec[];
// src: EXE [0x0093dd1c]
extern const char g_szCityScreenBlocked_0093dd1c[];
// src: EXE [0x0093dd30]
extern const char g_szGAME_0093dd30[];
// src: EXE [0x0093dd38]
extern const char g_szSetTo1ForThe_0093dd38[];
// src: EXE [0x0093dd64]
extern const char g_szPlayLastWorld_0093dd64[];
// src: EXE [0x0093dd74]
extern const char g_szGAME_0093dd74[];
// src: EXE [0x00a13f97]
extern const char g_szEmpty_00a13f97[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00495330();
// src: GUESS (confidence: low)
class String_00495330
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
    __forceinline String_00495330() { m_pszData = (char*)GetInitData_00495330() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_00495330()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00495330() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00495330() + 0x0c;
    }
    char* m_pszData;
};
// src: GUESS (confidence: low)
class Buffer_00495330
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    explicit Buffer_00495330(String_00495330& strTo);
    char m_ac00[0x10c];
};
// src: GUESS (confidence: low)
class Config_00495330
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual bool GetInt(const char* szSection, const char* szKey, int* piValue, const char* szComment, int iDefault);
    // src: GUESS (confidence: low)
    virtual bool GetString(const char* szSection, const char* szKey, String_00495330* pstrValue, const char* szComment, const char* szDefault);
};
// src: GUESS (confidence: low)
class Setup_00495330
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
    virtual void __stdcall Unused1a();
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
    virtual void __stdcall ReadOptions(Config_00495330* pConfig);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused45();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused46();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused47();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused48();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused49();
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
    virtual bool __stdcall HasLastWorld();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused57();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused58();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused59();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Reset();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall ResetPlayers();
    // src: GUESS (confidence: low)
    virtual void __stdcall ResetSlots();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused61();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused62();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused63();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused64();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused65();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused66();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetAlias(const std::string& strAlias);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetAutorun(bool bAutorun);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused69();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetAutorunTurns(int iTurns);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetBandwidth(const std::string& strBandwidth);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused6f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused70();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused71();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused72();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused73();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused74();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused75();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused76();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused77();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused78();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused79();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7a();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetEmail(const std::string& strEmail);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused7f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused80();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused81();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused82();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused83();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused84();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused85();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused86();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused87();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused88();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused89();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8b();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetUpdateTime(int iSeconds);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused8f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused90();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused91();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused92();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFileName(const std::string& strFile);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused94();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused95();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused96();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused97();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused98();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused99();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused9b();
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
    virtual void __stdcall Unuseda1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda7();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetQuickHandicap(const std::string& strHandicap);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unuseda9();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetQuickStart(bool bQuickStart);
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedab();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedad();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedae();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedaf();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb1();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb2();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb3();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb5();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unusedb6();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetCityScreenBlocked(bool bBlocked);
};
// src: GUESS (confidence: low)
class Game_00495330
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class LogFiles_00495330
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Enable();
    // src: GUESS (confidence: low)
    virtual void Disable();
};
// src: GUESS (confidence: low)
struct SetupHandle_00495330
{
    // src: GUESS (confidence: low)
    SetupHandle_00495330(const SetupHandle_00495330& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~SetupHandle_00495330()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_00495330* Detach()
    {
        Setup_00495330* p = m_p;
        m_p = 0;
        return p;
    }
    Setup_00495330* m_p;
};
// src: GUESS (confidence: low)
struct GameHandle_00495330
{
    // src: GUESS (confidence: low)
    GameHandle_00495330(const GameHandle_00495330& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_00495330()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_00495330* Detach()
    {
        Game_00495330* p = m_p;
        m_p = 0;
        return p;
    }
    Game_00495330* m_p;
};
// src: GUESS (confidence: low) [0x006c7ec0]
SetupHandle_00495330 CreateSetup_00495330();
// src: GUESS (confidence: low) [0x006c7ea0]
GameHandle_00495330 CreateGame_00495330();
// src: GUESS (confidence: low) [0x00468360]
LogFiles_00495330* GetLogFiles_00495330();
// src: GUESS (confidence: low)
class GameRef_00495330
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_00495330(Game_00495330* pGame) : m_pGame(pGame) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_00495330()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    Game_00495330* m_pGame;
};
// src: GUESS (confidence: low)
class SetupRef_00495330
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit SetupRef_00495330(Setup_00495330* pSetup) : m_pSetup(pSetup) {}
    // src: GUESS (confidence: low)
    __forceinline ~SetupRef_00495330() { m_pSetup->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Setup_00495330* operator->() const { return m_pSetup; }
    Setup_00495330* m_pSetup;
};
// src: GUESS (confidence: low)
class Graphics_00495330
{
public:
    // src: GUESS (confidence: low) [0x007afda0]
    void Read(Config_00495330* pConfig);
    int m_i00;
};
// src: GUESS (confidence: low) [0x02bf5720]
extern bool g_bCombatDebug_00495330;
// src: GUESS (confidence: low)
class App_00495330
{
public:
    // src: GUESS (confidence: low) [0x00495330]
    void ReadSettings();
    char m_ac000[0x6e4];
    Config_00495330* m_pConfig;  // +0x6e4
    char m_ac6e8[0x26];
    bool m_bMoveReports;          // +0x70e
    bool m_bUploadReports;        // +0x70f
    char m_ac710[0x3ac];
    Graphics_00495330 m_kGraphics; // +0xabc
};

void App_00495330::ReadSettings()
{
    GameRef_00495330 pGame(CreateGame_00495330().Detach());
    SetupRef_00495330 pSetup(CreateSetup_00495330().Detach());
    String_00495330 strText;
    Buffer_00495330 kBuffer(strText);
    unsigned long ulSize = 256;
    pSetup->Reset();
    pSetup->ResetPlayers();
    pSetup->ResetSlots();
    m_kGraphics.Read(m_pConfig);
    std::string strValue;
    int iValue;
    m_pConfig->GetInt(g_szCONFIG_0093d9c8, g_szQuickStart_0093d9bc, &iValue, g_szQuickStartSinglePlayerGamesOnly_0093d994, 0);
    pSetup->SetQuickStart(iValue != 0);
    m_pConfig->GetInt(g_szDEBUG_0093d9ec, g_szAutorun_0093d9e4, &iValue, g_szSetAppOnAutoRun_0093d9d0, 0);
    pSetup->SetAutorun(iValue != 0);
    m_pConfig->GetInt(g_szDEBUG_0093da44, g_szAutorunTurnLimit_0093da30, &iValue, g_szNumberOfTurnsToAutorun_0093d9f4, 0);
    pSetup->SetAutorunTurns(iValue);
        m_pConfig->GetString(g_szCONFIG_0093da90, g_szBandwidth_0093da84, &strText, g_szBandwidthOptionsAreModemOr_0093da58, g_szBroadband_0093da4c);
        if (strText.m_pszData)
            strValue.assign(strText.m_pszData);
        else
            strValue.clear();
        pSetup->SetBandwidth(strValue);
    char szUser[256];
    GetUserNameA(szUser, &ulSize);
        m_pConfig->GetString(g_szGAME_0093dab0, g_szAlias_0093daa8, &strText, g_szInGameAlias_0093da98, szUser);
        if (strText.m_pszData)
            strValue.assign(strText.m_pszData);
        else
            strValue.clear();
        pSetup->SetAlias(strValue);
        m_pConfig->GetString(g_szGAME_0093dad0, g_szEmail_0093dac8, &strText, g_szEmailAddress_0093dab8, szUser);
        pSetup->SetEmail(strText.m_pszData ? strText.m_pszData : g_szEmpty_00a13f97);
        m_pConfig->GetString(g_szGAME_0093db14, g_szFileName_0093db08, &strText, g_szSavePathRelativeToWorking_0093dad8, 0);
        if (strText.m_pszData)
            strValue.assign(strText.m_pszData);
        else
            strValue.clear();
        pSetup->SetFileName(strValue);
    m_pConfig->GetInt(g_szCONFIG_0093dba8, g_szGameUpdateTime_0093db98, &iValue, g_szNumberOfSecondsToAccept_0093db20, 10);
    pSetup->SetUpdateTime(iValue);
    int iSwitch = 0;
    if (m_pConfig->GetInt(g_szDEBUG_0093dbdc, g_szLoggingEnabled_0093dbcc, &iSwitch, g_szEnableTheLoggingSystem_0093dbb0, 0))
    {
        if (iSwitch)
            GetLogFiles_00495330()->Enable();
        else
            GetLogFiles_00495330()->Disable();
    }
    if (m_pConfig->GetInt(g_szDEBUG_0093dc28, g_szUploadReports_0093dc18, &iSwitch, g_szUploadAssertLogsAndCrash_0093dbe4, 1) && iSwitch)
        m_bUploadReports = true;
    else
        m_bUploadReports = false;
    if (m_pConfig->GetInt(g_szDEBUG_0093dc6c, g_szMoveReports_0093dc60, &iSwitch, g_szDeleteReportsAfterUploadingTo_0093dc30, 1) && iSwitch)
        m_bMoveReports = true;
    if (m_pConfig->GetInt(g_szDEBUG_0093dca0, g_szCombatDebug_0093dc94, &iSwitch, g_szShowCombatDebuggingOverlays_0093dc74, 0) && iSwitch)
        g_bCombatDebug_00495330 = true;
        m_pConfig->GetString(g_szGAME_0093dce4, g_szQuickHandicap_0093dcd4, &strText, g_szHandicapForQuickPlay_0093dcbc, g_szHANDICAPCHIEFTAIN_0093dca8);
        if (strText.m_pszData)
            strValue.assign(strText.m_pszData);
        else
            strValue.clear();
        pSetup->SetQuickHandicap(strValue);
    m_pConfig->GetInt(g_szGAME_0093dd30, g_szCityScreenBlocked_0093dd1c, &iValue, g_szBlocksPlayersFromEnteringThe_0093dcec, 0);
    pSetup->SetCityScreenBlocked(iValue == 1);
    pSetup->ReadOptions(m_pConfig);
    if (pSetup->HasLastWorld())
    {
        int iLastWorld = 0;
        m_pConfig->GetInt(g_szGAME_0093dd74, g_szPlayLastWorld_0093dd64, &iLastWorld, g_szSetTo1ForThe_0093dd38, 0);
    }
}
