// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Reads the kept advanced settings from their database into the setup of the next game: the map and its size, the
// players, the victories that are turned off, and the options of the game and of the map.
#include <string>
#include <vector>

// src: EXE [0x0094acb0]
extern const char g_szSettingsQuery_0094acb0[];
// src: EXE [0x0094ad18]
extern const char g_szCivilizationsQuery_0094ad18[];
// src: EXE [0x0094adcc]
extern const char g_szDisabledVictoriesQuery_0094adcc[];
// src: EXE [0x0094ae0c]
extern const char g_szGameOptionsQuery_0094ae0c[];
// src: EXE [0x0094ae44]
extern const char g_szMapOptionsQuery_0094ae44[];
// src: EXE [0x00a13f97]
extern const char g_szEmpty_00a13f97[];
// src: SDK
namespace Database
{
    // src: SDK
    class Results
    {
    public:
        // src: SDK
        __declspec(dllimport) Results(const char* szColumns = 0);
        // src: SDK
        __declspec(dllimport) virtual ~Results();
        // src: SDK
        __declspec(dllimport) bool Step();
        // src: SDK
        __declspec(dllimport) bool Bind(int idx, const char* szValue, bool bMakeCopy = true);
        // src: SDK
        __declspec(dllimport) int GetInt(int iColumn);
        // src: SDK
        __declspec(dllimport) const char* GetText(int iColumn);
        // src: SDK
        enum ColumnTypes
        {
            COLUMN_NULL = 5
        };
        // src: SDK
        __declspec(dllimport) ColumnTypes ColumnType(int iColumn);
        int m_data[0xf];
    };
    // src: SDK
    class Connection
    {
    public:
        // src: SDK
        __declspec(dllimport) bool Execute(Results& kResults, const char* szStatement, int nByte = -1) const;
        int m_i00;
    };
}

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
template <class T>
class Allocator_004b94f0 : public std::allocator<T>
{
public:
    // src: GUESS (confidence: low)
    template <class U> struct rebind { typedef Allocator_004b94f0<U> other; };
    // src: GUESS (confidence: low)
    __forceinline Allocator_004b94f0() {}
    // src: GUESS (confidence: low)
    __forceinline Allocator_004b94f0(const Allocator_004b94f0&) {}
    // src: GUESS (confidence: low)
    template <class U> Allocator_004b94f0(const Allocator_004b94f0<U>&) {}
    // src: GUESS (confidence: low)
    void deallocate(T* pBlock, size_t) { FStringFree(pBlock); }
};
// src: GUESS (confidence: low)
typedef std::vector<bool, Allocator_004b94f0<bool> > Flags_004b94f0;
// src: LIB [0x004b9440]
template <> void Flags_004b94f0::resize(size_type uiNum, bool bValue);
// src: GUESS (confidence: low)
class Setup_004b94f0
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
    virtual void __stdcall SetVictories(const Flags_004b94f0& kFlags);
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
class Game_004b94f0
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
    virtual int __stdcall Find(const char* szName, bool bQuiet);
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
    virtual int __stdcall GetNumVictories();
};
// src: GUESS (confidence: low)
struct SetupHandle_004b94f0
{
    // src: GUESS (confidence: low)
    SetupHandle_004b94f0(const SetupHandle_004b94f0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~SetupHandle_004b94f0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_004b94f0* Detach()
    {
        Setup_004b94f0* p = m_p;
        m_p = 0;
        return p;
    }
    Setup_004b94f0* m_p;
};
// src: GUESS (confidence: low)
struct GameHandle_004b94f0
{
    // src: GUESS (confidence: low)
    GameHandle_004b94f0(const GameHandle_004b94f0& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_004b94f0()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_004b94f0* Detach()
    {
        Game_004b94f0* p = m_p;
        m_p = 0;
        return p;
    }
    Game_004b94f0* m_p;
};
// src: GUESS (confidence: low) [0x006c7ec0]
SetupHandle_004b94f0 CreateSetup_004b94f0();
// src: GUESS (confidence: low) [0x006c7ea0]
GameHandle_004b94f0 CreateGame_004b94f0();
// src: GUESS (confidence: low)
class GameRef_004b94f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_004b94f0(Game_004b94f0* p) : m_p(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_004b94f0()
    {
        if (m_p)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_004b94f0* operator->() const { return m_p; }
    // src: GUESS (confidence: low)
    __forceinline operator bool() const { return m_p != 0; }
    Game_004b94f0* m_p;
};
// src: GUESS (confidence: low)
class Settings_004b94f0
{
public:
    // src: GUESS (confidence: low) [0x004b94f0]
    void Load(Setup_004b94f0* pSetup);
    Database::Connection m_kDatabase;
};

void Settings_004b94f0::Load(Setup_004b94f0* pSetup)
{
    GameRef_004b94f0 pGame(CreateGame_004b94f0().Detach());
    {
        Database::Results kResults;
        if (m_kDatabase.Execute(kResults, g_szSettingsQuery_0094acb0) && kResults.Step())
        {
            if (kResults.ColumnType(1) == Database::Results::COLUMN_NULL)
                pSetup->SetRandomMapScript(true);
            else
            {
                const char* szText = kResults.GetText(1);
                pSetup->SetRandomMapScript(false);
                std::string strText(szText ? szText : g_szEmpty_00a13f97);
                pSetup->SetMapScript(strText);
            }
            if (kResults.ColumnType(2) == Database::Results::COLUMN_NULL)
                pSetup->SetRandomWorldSize(true);
            else
            {
                pSetup->SetRandomWorldSize(false);
                const char* szType = kResults.GetText(2);
                int eSize = pGame->Find(szType, true);
                if (eSize == -1)
                    eSize = 0;
                pSetup->SetWorldSize(eSize, true);
            }
            const char* szSpeed = kResults.GetText(3);
            int eSpeed = pGame->Find(szSpeed, true);
            if (eSpeed == -1)
                eSpeed = 0;
            pSetup->SetGameSpeed(eSpeed);
            const char* szEra = kResults.GetText(4);
            int eEra = pGame->Find(szEra, true);
            if (eEra == -1)
                eEra = 0;
            pSetup->SetEra(eEra);
            int iValue = kResults.GetInt(0);
            pSetup->SetNumCityStates(iValue);
            if (kResults.ColumnType(5) == Database::Results::COLUMN_NULL)
                pSetup->SetMaxTurns(0);
            else
            {
                int iValue = kResults.GetInt(5);
                pSetup->SetMaxTurns(iValue);
            }
        }
    }
    {
        Database::Results kResults;
        if (m_kDatabase.Execute(kResults, g_szCivilizationsQuery_0094ad18))
        {
            while (kResults.Step())
            {
                int iPlayer = kResults.GetInt(0);
                int eTeam = kResults.GetInt(1);
                pSetup->SetTeam(iPlayer, eTeam);
                if (kResults.ColumnType(2) == Database::Results::COLUMN_NULL)
                    pSetup->SetCivilization(iPlayer, -1);
                else
                {
                    const char* szType = kResults.GetText(2);
                    int eType = pGame->Find(szType, true);
                    pSetup->SetCivilization(iPlayer, eType);
                    if (kResults.ColumnType(3) != Database::Results::COLUMN_NULL)
                    {
                        const char* szText = kResults.GetText(3);
                        std::string strText(szText ? szText : g_szEmpty_00a13f97);
                        pSetup->SetLeaderName(iPlayer, strText);
                    }
                    if (kResults.ColumnType(4) != Database::Results::COLUMN_NULL)
                    {
                        const char* szText = kResults.GetText(4);
                        std::string strText(szText ? szText : g_szEmpty_00a13f97);
                        pSetup->SetDescription(iPlayer, strText);
                    }
                    if (kResults.ColumnType(5) != Database::Results::COLUMN_NULL)
                    {
                        const char* szText = kResults.GetText(5);
                        std::string strText(szText ? szText : g_szEmpty_00a13f97);
                        pSetup->SetShortDescription(iPlayer, strText);
                    }
                    if (kResults.ColumnType(6) != Database::Results::COLUMN_NULL)
                    {
                        const char* szText = kResults.GetText(6);
                        std::string strText(szText ? szText : g_szEmpty_00a13f97);
                        pSetup->SetAdjective(iPlayer, strText);
                    }
                }
                const char* szHandicap = kResults.GetText(7);
                int eHandicap = pGame->Find(szHandicap, true);
                pSetup->SetHandicap(iPlayer, eHandicap);
            }
        }
    }
    pSetup->ClearVictories();
    {
        Database::Results kResults;
        if (m_kDatabase.Execute(kResults, g_szDisabledVictoriesQuery_0094adcc))
        {
            Flags_004b94f0 kVictories;
            kVictories.resize(pGame->GetNumVictories(), true);
            while (kResults.Step())
            {
                const char* szType = kResults.GetText(0);
                int eVictory = pGame->Find(szType, true);
                kVictories[eVictory] = false;
            }
            pSetup->SetVictories(kVictories);
        }
    }
    {
        Database::Results kResults;
        if (m_kDatabase.Execute(kResults, g_szGameOptionsQuery_0094ae0c))
        {
            while (kResults.Step())
            {
                const char* szName = kResults.GetText(0);
                int iValue = kResults.GetInt(1);
                pSetup->SetGameOption(szName, iValue);
            }
        }
    }
    pSetup->ClearMapOptions();
    {
        Database::Results kResults;
        if (m_kDatabase.Execute(kResults, g_szMapOptionsQuery_0094ae44))
        {
            while (kResults.Step())
            {
                const char* szName = kResults.GetText(0);
                int iValue = kResults.GetInt(1);
                pSetup->SetMapOption(szName, iValue);
            }
        }
    }
}
