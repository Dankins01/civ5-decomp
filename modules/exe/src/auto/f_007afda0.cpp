// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// c5d-review: __restrict on the parameter; without it the first store to each local value is placed before the load of
// the settings object's function table instead of after it.
// Hands the version to the game's library, notes it in the message log, and passes on the logging settings of the
// configuration file.
#include <string>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_007afda0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_007afda0() { Reset(); }
    // src: GUESS (confidence: low)
    __forceinline ~String_007afda0()
    {
        void* pBlock = m_szText - 12;
        if (pBlock != 0 && pBlock != GetInitData() && ((short*)pBlock)[5] == 0)
            FStringFree(pBlock);
        m_szText = 0;
        Reset();
    }
    // src: GUESS (confidence: low)
    __forceinline void Reset() { m_szText = (char*)GetInitData() + 12; }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    char* m_szText;
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_007afda0(String_007afda0& strText, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Id_007afda0
{
    unsigned int m_aui[4];
};
// src: GUESS (confidence: low) [0x0047db30]
void IdToString_007afda0(const Id_007afda0& kId, String_007afda0& strText, int iFlags);

// src: GUESS (confidence: low)
class Game_007afda0
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual Id_007afda0 __stdcall GetId();
    // src: GUESS (confidence: low)
    virtual const char* __stdcall GetVersionName();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V3a();
    virtual void __stdcall V3b();
    virtual void __stdcall V3c();
    virtual void __stdcall V3d();
    virtual void __stdcall V3e();
    virtual void __stdcall V3f();
    virtual void __stdcall V40();
    virtual void __stdcall V41();
    virtual void __stdcall V42();
    virtual void __stdcall V43();
    virtual void __stdcall V44();
    virtual void __stdcall V45();
    virtual void __stdcall V46();
    virtual void __stdcall V47();
    virtual void __stdcall V48();
    virtual void __stdcall V49();
    virtual void __stdcall V4a();
    virtual void __stdcall V4b();
    virtual void __stdcall V4c();
    virtual void __stdcall V4d();
    virtual void __stdcall V4e();
    virtual void __stdcall V4f();
    virtual void __stdcall V50();
    virtual void __stdcall V51();
    virtual void __stdcall V52();
    virtual void __stdcall V53();
    virtual void __stdcall V54();
    virtual void __stdcall V55();
    virtual void __stdcall V56();
    virtual void __stdcall V57();
    virtual void __stdcall V58();
    virtual void __stdcall V59();
    virtual void __stdcall V5a();
    virtual void __stdcall V5b();
    virtual void __stdcall V5c();
    virtual void __stdcall V5d();
    virtual void __stdcall V5e();
    virtual void __stdcall V5f();
    virtual void __stdcall V60();
    virtual void __stdcall V61();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetMessageLogging(bool b);
    virtual void __stdcall V63();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetRandLogging(int i);
    virtual void __stdcall V65();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetAILogging(bool b);
    virtual void __stdcall V67();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetAIPerfLogging(bool b);
    virtual void __stdcall V69();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetBuilderAILogging(bool b);
    virtual void __stdcall V6b();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSplitAILogging(bool b);
    virtual void __stdcall V6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetTutorialLogging(bool b);
    virtual void __stdcall V6f();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetTutorialDebugging(bool b);
    virtual void __stdcall V71();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetRightClickScrolling(bool b);
    virtual void __stdcall V73();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetPostTurnAutosaves(bool b);
    virtual void __stdcall V75();
    virtual void __stdcall V76();
    virtual void __stdcall V77();
    virtual void __stdcall V78();
    virtual void __stdcall V79();
    virtual void __stdcall V7a();
    virtual void __stdcall V7b();
    virtual void __stdcall V7c();
    virtual void __stdcall V7d();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetSyncDebugging(bool b);
};
// src: GUESS (confidence: low)
class Library_007afda0
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    virtual void __stdcall V38();
    virtual void __stdcall V39();
    virtual void __stdcall V3a();
    virtual void __stdcall V3b();
    virtual void __stdcall V3c();
    virtual void __stdcall V3d();
    virtual void __stdcall V3e();
    virtual void __stdcall V3f();
    virtual void __stdcall V40();
    virtual void __stdcall V41();
    virtual void __stdcall V42();
    virtual void __stdcall V43();
    virtual void __stdcall V44();
    virtual void __stdcall V45();
    virtual void __stdcall V46();
    virtual void __stdcall V47();
    virtual void __stdcall V48();
    virtual void __stdcall V49();
    virtual void __stdcall V4a();
    virtual void __stdcall V4b();
    virtual void __stdcall V4c();
    virtual void __stdcall V4d();
    virtual void __stdcall V4e();
    virtual void __stdcall V4f();
    virtual void __stdcall V50();
    virtual void __stdcall V51();
    virtual void __stdcall V52();
    virtual void __stdcall V53();
    virtual void __stdcall V54();
    virtual void __stdcall V55();
    virtual void __stdcall V56();
    virtual void __stdcall V57();
    virtual void __stdcall V58();
    virtual void __stdcall V59();
    virtual void __stdcall V5a();
    virtual void __stdcall V5b();
    virtual void __stdcall V5c();
    virtual void __stdcall V5d();
    virtual void __stdcall V5e();
    virtual void __stdcall V5f();
    virtual void __stdcall V60();
    virtual void __stdcall V61();
    virtual void __stdcall V62();
    virtual void __stdcall V63();
    virtual void __stdcall V64();
    virtual void __stdcall V65();
    virtual void __stdcall V66();
    virtual void __stdcall V67();
    virtual void __stdcall V68();
    virtual void __stdcall V69();
    virtual void __stdcall V6a();
    virtual void __stdcall V6b();
    virtual void __stdcall V6c();
    virtual void __stdcall V6d();
    virtual void __stdcall V6e();
    virtual void __stdcall V6f();
    virtual void __stdcall V70();
    virtual void __stdcall V71();
    virtual void __stdcall V72();
    virtual void __stdcall V73();
    virtual void __stdcall V74();
    virtual void __stdcall V75();
    virtual void __stdcall V76();
    virtual void __stdcall V77();
    virtual void __stdcall V78();
    virtual void __stdcall V79();
    virtual void __stdcall V7a();
    virtual void __stdcall V7b();
    virtual void __stdcall V7c();
    virtual void __stdcall V7d();
    virtual void __stdcall V7e();
    virtual void __stdcall V7f();
    virtual void __stdcall V80();
    virtual void __stdcall V81();
    virtual void __stdcall V82();
    virtual void __stdcall V83();
    virtual void __stdcall V84();
    virtual void __stdcall V85();
    virtual void __stdcall V86();
    virtual void __stdcall V87();
    virtual void __stdcall V88();
    virtual void __stdcall V89();
    virtual void __stdcall V8a();
    virtual void __stdcall V8b();
    virtual void __stdcall V8c();
    virtual void __stdcall V8d();
    virtual void __stdcall V8e();
    virtual void __stdcall V8f();
    virtual void __stdcall V90();
    virtual void __stdcall V91();
    virtual void __stdcall V92();
    virtual void __stdcall V93();
    virtual void __stdcall V94();
    virtual void __stdcall V95();
    virtual void __stdcall V96();
    virtual void __stdcall V97();
    virtual void __stdcall V98();
    virtual void __stdcall V99();
    virtual void __stdcall V9a();
    virtual void __stdcall V9b();
    virtual void __stdcall V9c();
    virtual void __stdcall V9d();
    virtual void __stdcall V9e();
    virtual void __stdcall V9f();
    virtual void __stdcall Va0();
    virtual void __stdcall Va1();
    virtual void __stdcall Va2();
    virtual void __stdcall Va3();
    virtual void __stdcall Va4();
    virtual void __stdcall Va5();
    virtual void __stdcall Va6();
    virtual void __stdcall Va7();
    virtual void __stdcall Va8();
    virtual void __stdcall Va9();
    virtual void __stdcall Vaa();
    virtual void __stdcall Vab();
    virtual void __stdcall Vac();
    virtual void __stdcall Vad();
    virtual void __stdcall Vae();
    virtual void __stdcall Vaf();
    virtual void __stdcall Vb0();
    virtual void __stdcall Vb1();
    virtual void __stdcall Vb2();
    virtual void __stdcall Vb3();
    virtual void __stdcall Vb4();
    virtual void __stdcall Vb5();
    virtual void __stdcall Vb6();
    virtual void __stdcall Vb7();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetVersion(const std::string& strVersion);
    virtual void __stdcall Vb9();
    virtual void __stdcall Vba();
    virtual void __stdcall Vbb();
    virtual void __stdcall Vbc();
    virtual void __stdcall Vbd();
    virtual void __stdcall Vbe();
    virtual void __stdcall Vbf();
    virtual void __stdcall Vc0();
    virtual void __stdcall Vc1();
    virtual void __stdcall Vc2();
    virtual void __stdcall Vc3();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetVersion();
};
// src: GUESS (confidence: low)
class LogFile_007afda0
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __cdecl Write(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFiles_007afda0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall V01();
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual LogFile_007afda0* GetFile(const char* szName, int iFlags, int iUnknown);
};
// src: GUESS (confidence: low)
class Settings_007afda0
{
public:
    virtual void __stdcall V00();
    virtual void __stdcall V01();
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual bool GetInt(const char* szSection, const char* szKey, int* piValue, const char* szComment, int iFlags);
};
// src: GUESS (confidence: low)
struct Owner_007afda0
{
    // src: GUESS (confidence: low) [0x00492d00]
    Settings_007afda0* GetSettings();
    // src: GUESS (confidence: low) [0x00495850]
    String_007afda0 GetVersionText();
};
// src: GUESS (confidence: low) [0x00b49338]
extern Owner_007afda0* g_pkOwner_007afda0;

// The counted reference that the two functions below hand back.
// src: GUESS (confidence: low)
template <class T> struct Handle_007afda0
{
    Handle_007afda0(const Handle_007afda0& kOther);
    __forceinline ~Handle_007afda0()
    {
        if (m_p)
            m_p->Release();
    }
    __forceinline T* Detach()
    {
        T* p = m_p;
        m_p = 0;
        return p;
    }
    T* m_p;
};
// src: GUESS (confidence: low) [0x006c7ea0]
Handle_007afda0<Game_007afda0> CreateGame_007afda0();
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_007afda0<Library_007afda0> CreateLibrary_007afda0();
// Holds what a handle gave up, and releases it at the end.
// src: GUESS (confidence: low)
template <class T> struct Holder_007afda0
{
    __forceinline Holder_007afda0(T* p) : m_p(p) {}
    __forceinline ~Holder_007afda0() { m_p->Release(); }
    __forceinline T* operator->() const { return m_p; }
    T* m_p;
};
// src: GUESS (confidence: low) [0x00427500]
void SetVersion_007afda0(const std::string& strVersion);
// src: GUESS (confidence: low) [0x00468360]
LogFiles_007afda0* GetLogFiles_007afda0();
// src: GUESS (confidence: low) [0x00422ec0]
void SetMessageLog_007da6a0(bool bOn);
// src: GUESS (confidence: low) [0x00489430]
void SetSyncDebugging_0083ba90(bool bOn);

// Texts that are in the program several times: "DEBUG", "GAME", the log's name and the empty one.
// src: GUESS (confidence: low) [0x009ab1d0]
extern const char g_szDebug_009ab1d0[];
// src: GUESS (confidence: low) [0x009ab260]
extern const char g_szDebug_009ab260[];
// src: GUESS (confidence: low) [0x009ab284]
extern const char g_szDebug_009ab284[];
// src: GUESS (confidence: low) [0x009ab2b8]
extern const char g_szDebug_009ab2b8[];
// src: GUESS (confidence: low) [0x009ab2ec]
extern const char g_szDebug_009ab2ec[];
// src: GUESS (confidence: low) [0x009ab318]
extern const char g_szDebug_009ab318[];
// src: GUESS (confidence: low) [0x009ab350]
extern const char g_szDebug_009ab350[];
// src: GUESS (confidence: low) [0x009ab3ac]
extern const char g_szDebug_009ab3ac[];
// src: GUESS (confidence: low) [0x009ab42c]
extern const char g_szDebug_009ab42c[];
// src: GUESS (confidence: low) [0x009ab558]
extern const char g_szDebug_009ab558[];
// src: GUESS (confidence: low) [0x009ab4bc]
extern const char g_szGame_009ab4bc[];
// src: GUESS (confidence: low) [0x009ab158]
extern const char g_szLogName_009ab158[];
// src: GUESS (confidence: low) [0x009aa25a]
extern const char g_szEmpty_009aa25a[];

// src: GUESS (confidence: low) [0x00007afda0]
void __stdcall ApplySettings_007afda0(Settings_007afda0* __restrict pkSettings)
{
    if (!pkSettings)
        pkSettings = g_pkOwner_007afda0->GetSettings();
    if (!pkSettings)
        return;

    Holder_007afda0<Game_007afda0> pkGame(CreateGame_007afda0().Detach());
    Holder_007afda0<Library_007afda0> pkLibrary(CreateLibrary_007afda0().Detach());
    std::string strVersion(g_pkOwner_007afda0->GetVersionText().m_szText);
    pkLibrary->SetVersion(strVersion);
    SetVersion_007afda0(strVersion);

    LogFile_007afda0* pkLog = GetLogFiles_007afda0()->GetFile(g_szLogName_009ab158, 0, 0);
    String_007afda0 strId;
    IdToString_007afda0(pkGame->GetId(), strId, 1);
    String_007afda0 strLine;
    Format_007afda0(strLine, "Civilization 5: App Version: %s, GameCore: %s, version %s", pkLibrary->GetVersion().c_str(), strId.m_szText,
        pkGame->GetVersionName() ? pkGame->GetVersionName() : g_szEmpty_009aa25a);
    pkLog->Write(strLine.m_szText);

    int iValue = 0;
    if (pkSettings->GetInt(g_szDebug_009ab1d0, "MessageLog", &iValue,
            "Enable message logging", 0) && iValue)
    {
        pkGame->SetMessageLogging(true);
        SetMessageLog_007da6a0(iValue != 0);
    }
    if (pkSettings->GetInt(g_szDebug_009ab260, "RandLog", &iValue,
            "Rand event logging bitfield.  bit 0 = on/off, bit 1 = log callstacks, bit 2 = log pregame calls, bit 3 = log asynchronous RNGs", 0) && iValue)
        pkGame->SetRandLogging(iValue);
    if (pkSettings->GetInt(g_szDebug_009ab284, "AILog", &iValue,
            "Enable AI logging", 0) && iValue)
        pkGame->SetAILogging(true);
    if (pkSettings->GetInt(g_szDebug_009ab2b8, "AIPerfLog", &iValue,
            "Enable AI performance logging", 0) && iValue)
        pkGame->SetAIPerfLogging(true);
    if (pkSettings->GetInt(g_szDebug_009ab2ec, "BuilderAILog", &iValue,
            "Enable Builder AI logging", 0) && iValue)
        pkGame->SetBuilderAILogging(true);
    if (pkSettings->GetInt(g_szDebug_009ab318, "TutorialLog", &iValue,
            "Enable Tutorial logging", 0) && iValue)
        pkGame->SetTutorialLogging(true);
    if (pkSettings->GetInt(g_szDebug_009ab350, "TutorialDebug", &iValue,
            "Enable Tutorial debug window", 0) && iValue)
        pkGame->SetTutorialDebugging(true);
    if (pkSettings->GetInt(g_szDebug_009ab3ac, "PlayerAndCityAILogSplit", &iValue,
            "Split AI Logging into separate files for each Player & City", 0) && iValue)
        pkGame->SetSplitAILogging(true);
    if (pkSettings->GetInt(g_szDebug_009ab42c, "PostTurnAutosaves", &iValue,
            "Saves the game after the human player presses 'next turn' but before the game logic advances", 0) && iValue)
        pkGame->SetPostTurnAutosaves(true);

    int iScrolling;
    pkSettings->GetInt(g_szGame_009ab4bc, "AllowRClickMovementWhileScrolling", &iScrolling,
        "Allows the player to give right click movement movement orders while the camera is scrolling", 0);
    pkGame->SetRightClickScrolling(iScrolling != 0);

    int iSync = 0;
    pkSettings->GetInt(g_szDebug_009ab558, "EnableOutOfSyncDebugging", &iSync, "Enables stack-trace collection on random number generators and FAutoVariables. Slightly slower and uses more memory", 0);
    SetSyncDebugging_0083ba90(iSync != 0);
    pkGame->SetSyncDebugging(iSync != 0);
}
