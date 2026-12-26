// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// A list of the saved games in the Steam cloud, as a Lua table with the facts that each file starts with.

// src: LIB (Lua 5.1)
struct lua_State;
// The program holds two copies of these.
// src: EXE [0x009a0744]
extern const char g_szPlayerCivilization_009a0744[];
// src: EXE [0x009a0758]
extern const char g_szGameSpeed_009a0758[];
// src: EXE [0x009a0764]
extern const char g_szStartEra_009a0764[];
// src: EXE [0x009a0770]
extern const char g_szCurrentEra_009a0770[];
// src: EXE [0x009a077c]
extern const char g_szTurnNumber_009a077c[];
// src: EXE [0x009a0788]
extern const char g_szDifficulty_009a0788[];
// src: EXE [0x009a0794]
extern const char g_szWorldSize_009a0794[];
// src: EXE [0x009a07a0]
extern const char g_szMapScript_009a07a0[];
// src: EXE [0x009a07ac]
extern const char g_szCivilizationName_009a07ac[];
// src: EXE [0x009a07c0]
extern const char g_szLeaderName_009a07c0[];
// src: EXE [0x009a07cc]
extern const char g_szPlayerColor_009a07cc[];
// src: EXE [0x009a07d8]
extern const char g_szGameType_009a07d8[];
// src: EXE [0x009a07e4]
extern const char g_szModID_009a07e4[];
// src: EXE [0x009a07ec]
extern const char g_szVersion_009a07ec[];
// src: EXE [0x009a07f4]
extern const char g_szActivatedMods_009a07f4[];
extern "C"
{
// src: LIB (Lua 5.1)
void lua_createtable(lua_State* L, int iArray, int iRecords);
// src: LIB (Lua 5.1)
int lua_gettop(lua_State* L);
// src: LIB (Lua 5.1)
void lua_pushstring(lua_State* L, const char* szValue);
// src: LIB (Lua 5.1)
void lua_pushnumber(lua_State* L, double fValue);
// src: LIB (Lua 5.1)
void lua_setfield(lua_State* L, int iIndex, const char* szName);
// src: LIB (Lua 5.1)
void lua_rawseti(lua_State* L, int iIndex, int iNumber);
// src: LIB (Lua 5.1)
int luaL_error(lua_State* L, const char* szFormat, ...);
}
// src: GUESS (confidence: low)
__forceinline void SetText_00778da0(lua_State* pState, int iTable, const char* szName, const char* szValue)
{
    lua_pushstring(pState, szValue);
    lua_setfield(pState, iTable, szName);
}
// src: GUESS (confidence: low)
__forceinline void SetNumber_00778da0(lua_State* pState, int iTable, const char* szName, int iValue)
{
    lua_pushnumber(pState, iValue);
    lua_setfield(pState, iTable, szName);
}
// src: GUESS (confidence: low)
class Mod_00778da0
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const char* GetId() const;
    // src: GUESS (confidence: low) [0x00795980]
    int GetVersion() const;
    char m_ac00[0x244];
};
// src: GUESS (confidence: low)
struct Mods_00778da0
{
    // src: GUESS (confidence: low)
    __forceinline int size() const { return m_pkEnd - m_pkBegin; }
    // src: GUESS (confidence: low)
    __forceinline const Mod_00778da0* begin() const { return m_pkBegin; }
    // src: GUESS (confidence: low)
    __forceinline const Mod_00778da0* end() const { return m_pkEnd; }
    int m_i00;
    Mod_00778da0* m_pkBegin;  // src: GUESS (confidence: low)
    Mod_00778da0* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MemoryStream_00778da0
{
public:
    // src: GUESS (confidence: low) [0x0047e2c0]
    MemoryStream_00778da0(unsigned int uiSize, const void* pData, bool bOwn);
    // src: GUESS (confidence: low) [0x0047e450]
    ~MemoryStream_00778da0();
    int m_ai00[12];
};
// Steamworks ISteamRemoteStorage; only the slots used here are named.
// src: COMMUNITY (Steamworks SDK)
class ISteamRemoteStorage
{
public:
    // src: COMMUNITY (Steamworks SDK)
    virtual bool FileWrite(const char* szFile, const void* pData, int iSize) = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual int FileRead(const char* szFile, void* pData, int iSize) = 0;
    // src: GUESS (confidence: low)
    virtual void Unused08() = 0;
    // src: GUESS (confidence: low)
    virtual void Unused0c() = 0;
    // src: GUESS (confidence: low)
    virtual void Unused10() = 0;
    // src: GUESS (confidence: low)
    virtual void Unused14() = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual bool FileExists(const char* szFile) = 0;
    // src: GUESS (confidence: low)
    virtual void Unused1c() = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual int GetFileSize(const char* szFile) = 0;
};
// src: EXE (import) [0x00939e4c]
extern "C" __declspec(dllimport) ISteamRemoteStorage* SteamRemoteStorage();
// src: GUESS (confidence: low)
class SaveHeader_007b67e0
{
public:
    // src: GUESS (confidence: low) [0x00797b00]
    SaveHeader_007b67e0();
    // src: GUESS (confidence: low) [0x00797c70]
    ~SaveHeader_007b67e0();
    // src: GUESS (confidence: low) [0x007992e0]
    bool Read(MemoryStream_00778da0& kStream);
    // src: GUESS (confidence: low) [0x006ad230]
    const char* GetCivilization() const;
    // src: GUESS (confidence: low) [0x00795a40]
    const char* GetGameSpeed() const;
    // src: GUESS (confidence: low) [0x00795a30]
    const char* GetStartEra() const;
    // src: GUESS (confidence: low) [0x00797240]
    const char* GetCurrentEra() const;
    // src: GUESS (confidence: low) [0x007bb070]
    int GetTurn() const;
    // src: GUESS (confidence: low) [0x00680350]
    const char* GetDifficulty() const;
    // src: GUESS (confidence: low) [0x00797250]
    const char* GetWorldSize() const;
    // src: GUESS (confidence: low) [0x00797260]
    const char* GetMapScript() const;
    // src: GUESS (confidence: low) [0x00862dc0]
    const char* GetCivilizationName() const;
    // src: GUESS (confidence: low) [0x007970b0]
    const char* GetLeaderName() const;
    // src: GUESS (confidence: low) [0x007970c0]
    const char* GetPlayerColor() const;
    // src: GUESS (confidence: low) [0x00693280]
    int GetGameType() const;
    // src: GUESS (confidence: low) [0x007970a0]
    const Mods_00778da0& GetMods() const;
    int m_ai00[0x22];
};

// src: GUESS (confidence: low)
class LogFile_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void Log(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    virtual void Unused00();
    virtual void Unused01();
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual LogFile_0042f320* GetLog(const char* szName, int iFlags, int iUnknown);
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(unsigned int uiSize);
};
// src: GUESS (confidence: low)
class LockState_00829c50
{
public:
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iBlock);
};
// src: SDK [0x06027810]
extern "C" TempHeap s_TempHeap;
// src: GUESS (confidence: low) [0x004af290]
void Format_007747f0(char* pcText, const char* szFormat, ...);

// src: GUESS (confidence: low) [0x00778da0]
int Lua_GetCloudSaves_00778da0(lua_State* pState)
{
    lua_createtable(pState, 0, 0);
    ISteamRemoteStorage* pkStorage = SteamRemoteStorage();
    if (pkStorage)
    {
        LogFile_0042f320* pkLog = GetLogFileMgr_0042f320()->GetLog("SteamCloud.log", 0, 0);
        const int iSaves = lua_gettop(pState);
        char acFile[0x40] = "";
        int iFound = 0;
        for (int i = 1; i <= 10; ++i)
        {
            Format_007747f0(acFile, "CloudSave %i.Civ5Save", i);
            const bool bExists = pkStorage->FileExists(acFile);
            pkLog->Log("Searching for %s ... %s", acFile, bExists ? "found!" : "missing");
            if (bExists)
            {
                ++iFound;
                const int iSize = pkStorage->GetFileSize(acFile);
                unsigned char* pucData = s_TempHeap.Allocate(iSize);
                if (!pucData)
                {
                    luaL_error(pState, "Out of memory while trying to load save.");
                    return 0;
                }
                pkStorage->FileRead(acFile, pucData, iSize);
                MemoryStream_00778da0 kStream(iSize, pucData, false);
                {
                    SaveHeader_007b67e0 kInfo;
                    if (kInfo.Read(kStream))
                    {
                        lua_createtable(pState, 0, 12);
                        const int iTable = lua_gettop(pState);
                        SetText_00778da0(pState, iTable, g_szPlayerCivilization_009a0744, kInfo.GetCivilization());
                        SetText_00778da0(pState, iTable, g_szGameSpeed_009a0758, kInfo.GetGameSpeed());
                        SetText_00778da0(pState, iTable, g_szStartEra_009a0764, kInfo.GetStartEra());
                        SetText_00778da0(pState, iTable, g_szCurrentEra_009a0770, kInfo.GetCurrentEra());
                        SetNumber_00778da0(pState, iTable, g_szTurnNumber_009a077c, kInfo.GetTurn());
                        SetText_00778da0(pState, iTable, g_szDifficulty_009a0788, kInfo.GetDifficulty());
                        SetText_00778da0(pState, iTable, g_szWorldSize_009a0794, kInfo.GetWorldSize());
                        SetText_00778da0(pState, iTable, g_szMapScript_009a07a0, kInfo.GetMapScript());
                        SetText_00778da0(pState, iTable, g_szCivilizationName_009a07ac, kInfo.GetCivilizationName());
                        SetText_00778da0(pState, iTable, g_szLeaderName_009a07c0, kInfo.GetLeaderName());
                        SetText_00778da0(pState, iTable, g_szPlayerColor_009a07cc, kInfo.GetPlayerColor());
                        SetNumber_00778da0(pState, iTable, g_szGameType_009a07d8, kInfo.GetGameType());
                        const Mods_00778da0& kMods = kInfo.GetMods();
                        lua_createtable(pState, kMods.size(), 0);
                        int iMod = 1;
                        for (const Mod_00778da0* pkMod = kMods.begin(); pkMod != kMods.end(); ++pkMod)
                        {
                            lua_createtable(pState, 0, 2);
                            SetText_00778da0(pState, -2, g_szModID_009a07e4, pkMod->GetId());
                            SetNumber_00778da0(pState, -2, g_szVersion_009a07ec, pkMod->GetVersion());
                            lua_rawseti(pState, -2, iMod);
                            ++iMod;
                        }
                        lua_setfield(pState, iTable, g_szActivatedMods_009a07f4);
                        lua_rawseti(pState, iSaves, i);
                    }
                }
                ((LockState_00829c50&)s_TempHeap).Release((int)pucData);
            }
        }
        pkLog->Log("Found %i cloud saves.", iFound);
    }
    return 1;
}
