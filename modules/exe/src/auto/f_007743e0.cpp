// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// The facts about a saved game that its file starts with, as a Lua table. The second argument tells whether the file is in the Steam cloud.

// src: LIB (Lua 5.1)
struct lua_State;
// The program holds two copies of these.
// src: EXE [0x0099f120]
extern const char g_szPlayerCivilization_0099f120[];
// src: EXE [0x0099f134]
extern const char g_szGameSpeed_0099f134[];
// src: EXE [0x0099f140]
extern const char g_szStartEra_0099f140[];
// src: EXE [0x0099f14c]
extern const char g_szCurrentEra_0099f14c[];
// src: EXE [0x0099f158]
extern const char g_szTurnNumber_0099f158[];
// src: EXE [0x0099f164]
extern const char g_szDifficulty_0099f164[];
// src: EXE [0x0099f170]
extern const char g_szWorldSize_0099f170[];
// src: EXE [0x0099f17c]
extern const char g_szMapScript_0099f17c[];
// src: EXE [0x0099f188]
extern const char g_szCivilizationName_0099f188[];
// src: EXE [0x0099f19c]
extern const char g_szLeaderName_0099f19c[];
// src: EXE [0x0099f1a8]
extern const char g_szPlayerColor_0099f1a8[];
// src: EXE [0x0099f1b4]
extern const char g_szGameType_0099f1b4[];
// src: EXE [0x0099f1c0]
extern const char g_szModID_0099f1c0[];
// src: EXE [0x0099f1c8]
extern const char g_szVersion_0099f1c8[];
// src: EXE [0x0099f1d0]
extern const char g_szActivatedMods_0099f1d0[];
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
const char* luaL_checklstring(lua_State* L, int iIndex, unsigned int* puiLength);
}
// src: GUESS (confidence: low)
__forceinline void SetText_007743e0(lua_State* pState, int iTable, const char* szName, const char* szValue)
{
    lua_pushstring(pState, szValue);
    lua_setfield(pState, iTable, szName);
}
// src: GUESS (confidence: low)
__forceinline void SetNumber_007743e0(lua_State* pState, int iTable, const char* szName, int iValue)
{
    lua_pushnumber(pState, iValue);
    lua_setfield(pState, iTable, szName);
}
// src: GUESS (confidence: low)
class Path_007743e0
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_007743e0();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str() const;
    int m_ai00[134];
};
// src: GUESS (confidence: low) [0x004d6df0]
Path_007743e0 MakePath_004d6df0(const char* szPath);
// src: GUESS (confidence: low)
class Reader_0079aaf0
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(const wchar_t* szFile, int iMode, int iA, int iB);
    int m_ai00[6];
};
// src: GUESS (confidence: low)
class Mod_007743e0
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    const char* GetId() const;
    // src: GUESS (confidence: low) [0x00795980]
    int GetVersion() const;
    char m_ac00[0x244];
};
// src: GUESS (confidence: low)
struct Mods_007743e0
{
    // src: GUESS (confidence: low)
    __forceinline int size() const { return m_pkEnd - m_pkBegin; }
    // src: GUESS (confidence: low)
    __forceinline const Mod_007743e0* begin() const { return m_pkBegin; }
    // src: GUESS (confidence: low)
    __forceinline const Mod_007743e0* end() const { return m_pkEnd; }
    int m_i00;
    Mod_007743e0* m_pkBegin;  // src: GUESS (confidence: low)
    Mod_007743e0* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MemoryStream_007743e0
{
public:
    // src: GUESS (confidence: low) [0x0047e2c0]
    MemoryStream_007743e0(unsigned int uiSize, int iUnknown, bool bOwn);
    // src: GUESS (confidence: low) [0x0047e450]
    ~MemoryStream_007743e0();
    // src: GUESS (confidence: low) [0x0048ed20]
    void* GetData() const;
    int m_ai00[12];
};
// src: GUESS (confidence: low) [0x0077c860]
bool ToBoolOr_00596c00(lua_State* pState, int iIndex, bool bDefault);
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
    bool Read(Reader_0079aaf0& kReader);
    // src: GUESS (confidence: low) [0x007992e0]
    bool Read(MemoryStream_007743e0& kStream);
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
    const Mods_007743e0& GetMods() const;
    int m_ai00[0x22];
};

// src: GUESS (confidence: low) [0x007743e0]
int Lua_GetSaveInfo_007743e0(lua_State* pState)
{
    const char* szFile = luaL_checklstring(pState, 1, 0);
    Path_007743e0 kPath = MakePath_004d6df0(szFile);
    Reader_0079aaf0 kReader;
    SaveHeader_007b67e0 kInfo;
    bool bRead = false;
    if (lua_gettop(pState) > 1 && ToBoolOr_00596c00(pState, 1, false))
    {
        ISteamRemoteStorage* pkStorage = SteamRemoteStorage();
        if (pkStorage->FileExists(szFile))
        {
            const int iSize = pkStorage->GetFileSize(szFile);
            MemoryStream_007743e0 kStream(iSize, 0, true);
            pkStorage->FileRead(szFile, kStream.GetData(), iSize);
            if (kInfo.Read(kStream))
                bRead = true;
        }
    }
    else if (kReader.Open(kPath.c_str(), 1, 0, 0) && kInfo.Read(kReader))
    {
        bRead = true;
    }
    if (bRead)
    {
        lua_createtable(pState, 0, 8);
        const int iTable = lua_gettop(pState);
        SetText_007743e0(pState, iTable, g_szPlayerCivilization_0099f120, kInfo.GetCivilization());
        SetText_007743e0(pState, iTable, g_szGameSpeed_0099f134, kInfo.GetGameSpeed());
        SetText_007743e0(pState, iTable, g_szStartEra_0099f140, kInfo.GetStartEra());
        SetText_007743e0(pState, iTable, g_szCurrentEra_0099f14c, kInfo.GetCurrentEra());
        SetNumber_007743e0(pState, iTable, g_szTurnNumber_0099f158, kInfo.GetTurn());
        SetText_007743e0(pState, iTable, g_szDifficulty_0099f164, kInfo.GetDifficulty());
        SetText_007743e0(pState, iTable, g_szWorldSize_0099f170, kInfo.GetWorldSize());
        SetText_007743e0(pState, iTable, g_szMapScript_0099f17c, kInfo.GetMapScript());
        SetText_007743e0(pState, iTable, g_szCivilizationName_0099f188, kInfo.GetCivilizationName());
        SetText_007743e0(pState, iTable, g_szLeaderName_0099f19c, kInfo.GetLeaderName());
        SetText_007743e0(pState, iTable, g_szPlayerColor_0099f1a8, kInfo.GetPlayerColor());
        SetNumber_007743e0(pState, iTable, g_szGameType_0099f1b4, kInfo.GetGameType());
        const Mods_007743e0& kMods = kInfo.GetMods();
        lua_createtable(pState, kMods.size(), 0);
        int iMod = 1;
        for (const Mod_007743e0* pkMod = kMods.begin(); pkMod != kMods.end(); ++pkMod)
        {
            lua_createtable(pState, 0, 2);
            SetText_007743e0(pState, -2, g_szModID_0099f1c0, pkMod->GetId());
            SetNumber_007743e0(pState, -2, g_szVersion_0099f1c8, pkMod->GetVersion());
            lua_rawseti(pState, -2, iMod);
            ++iMod;
        }
        lua_setfield(pState, iTable, g_szActivatedMods_0099f1d0);
        return 1;
    }
    return 0;
}
