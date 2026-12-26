// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// c5d-pch: string
// Posts a score to the leaderboard that fits the game's mods: looks the board up first, or makes it. Not when the
// tuner was connected, nor with mods that have no leaderboards.
#include <string>

// src: SDK
typedef unsigned __int64 SteamAPICall_t;

// src: SDK
class CCallbackBase
{
public:
    // src: SDK
    virtual void Run(void* pvParam) = 0;
    // src: SDK
    virtual void Run(void* pvParam, bool bIOFailure, SteamAPICall_t hSteamAPICall) = 0;
    // src: SDK
    virtual int GetCallbackSizeBytes() = 0;

protected:
    // src: SDK
    unsigned char m_nCallbackFlags;
    // src: SDK
    int m_iCallback;
};

// src: SDK
extern "C" __declspec(dllimport) void SteamAPI_RegisterCallResult(CCallbackBase* pCallback, SteamAPICall_t hAPICall);
// src: SDK
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallResult(CCallbackBase* pCallback, SteamAPICall_t hAPICall);

// src: SDK
template <class T, class P>
class CCallResult : private CCallbackBase
{
public:
    typedef void (T::*func_t)(P*, bool);

    // src: SDK
    void Set(SteamAPICall_t hAPICall, T* p, func_t func);

private:
    // src: SDK
    virtual void Run(void* pvParam);
    // src: SDK
    virtual void Run(void* pvParam, bool bIOFailure, SteamAPICall_t hSteamAPICall);
    // src: SDK
    virtual int GetCallbackSizeBytes();

    // src: SDK
    SteamAPICall_t m_hAPICall;
    // src: SDK
    T* m_pObj;
    // src: SDK
    func_t m_Func;
};

// src: SDK
class ISteamUserStats
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual void v12();
    // src: GUESS (confidence: low)
    virtual void v13();
    // src: GUESS (confidence: low)
    virtual void v14();
    // src: GUESS (confidence: low)
    virtual void v15();
    // src: GUESS (confidence: low)
    virtual void v16();
    // src: GUESS (confidence: low)
    virtual void v17();
    // src: GUESS (confidence: low)
    virtual void v18();
    // src: GUESS (confidence: low)
    virtual void v19();
    // src: SDK
    virtual SteamAPICall_t FindOrCreateLeaderboard(const char* szName, int eSortMethod, int eDisplayType);
};
extern "C" __declspec(dllimport) ISteamUserStats* __cdecl SteamUserStats();  // src: SDK
// src: SDK
class FILogFile
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: SDK
    virtual void Msg(const char* szFormat, ...);
};
// src: SDK
class FLogFileMgr
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual FILogFile* GetLog(const char* szName, int iFlags, int iUnknown);
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual bool IsLogging();
};
extern "C" FLogFileMgr* s_pLogFileMgr;
// src: GUESS (confidence: low) [0x004af3b0]
FILogFile* GetLog_00845a50();
// src: GUESS (confidence: low)
__forceinline FILogFile* GetLogInline_004b0f30()
{
    FLogFileMgr* pManager = s_pLogFileMgr;
    if (pManager && pManager->IsLogging())
        return pManager->GetLog("leaderboards.log", 0, 0);
    return 0;
}
// src: GUESS (confidence: low)
struct Host_004976c0
{
    char m_ac000[0x14b];  // src: GUESS (confidence: low)
    bool m_b14b;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;
// src: GUESS (confidence: low)
class Game_004b0f30
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual bool __stdcall WasTunerConnected();
};
// What the game's libraries hand out: whoever takes it over empties it.
template <class T>
// src: GUESS (confidence: low)
class Lent_004b0f30
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lent_004b0f30()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Holder_004b0f30
{
public:
    // src: GUESS (confidence: low)
    __forceinline Holder_004b0f30(const Lent_004b0f30<Game_004b0f30>& k)
        : m_pk(const_cast<Lent_004b0f30<Game_004b0f30>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_004b0f30() { m_pk->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Game_004b0f30* operator->() const { return m_pk; }

    Game_004b0f30* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f00]
Lent_004b0f30<Game_004b0f30> CreateGame_004b0f30();
// src: GUESS (confidence: low)
struct Found_004b0f30;
// src: GUESS (confidence: low)
class Leaderboard_004b0f30
{
public:
    // src: GUESS (confidence: low) [0x004b0f30]
    void PostScore(int iScore);
    // src: GUESS (confidence: low) [0x004b05a0]
    bool GetName(std::string& strName, std::string& strMods);
    // src: GUESS (confidence: low) [0x004afc90]
    void OnFound(Found_004b0f30* pResult, bool bFailed);

    int m_ai00[8];  // src: GUESS (confidence: low)
    CCallResult<Leaderboard_004b0f30, Found_004b0f30> m_kFound;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    char m_acMore[0x84 - 0x20 - sizeof(CCallResult<Leaderboard_004b0f30, Found_004b0f30>)];
    int m_iScore;  // src: GUESS (confidence: low)
};

void Leaderboard_004b0f30::PostScore(int iScore)
{
    if (!g_pHost_004976c0->m_b14b)
        return;
    std::string strName;
    std::string strMods;
    Holder_004b0f30 pGame(CreateGame_004b0f30());
    if (pGame->WasTunerConnected())
    {
        if (GetLogInline_004b0f30())
            GetLog_00845a50()->Msg("Leaderboard score not posted because Tuner was connected to the game.");
        return;
    }
    if (!GetName(strName, strMods))
    {
        if (GetLog_00845a50())
            GetLog_00845a50()->Msg("Leaderboard score not posted because current mod configuration doesn't support leaderboards");
        return;
    }
    m_iScore = iScore;
    if (GetLog_00845a50())
        GetLog_00845a50()->Msg("FindOrCreateLeaderboard: leaderboardString(%s)", strName.c_str());
    const SteamAPICall_t uiCall = SteamUserStats()->FindOrCreateLeaderboard(strName.c_str(), 2, 1);
    m_kFound.Set(uiCall, this, &Leaderboard_004b0f30::OnFound);
}
