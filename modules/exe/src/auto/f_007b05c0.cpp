// c5d-cflags: -/EHsc -/GL +/GS-
// Runs the map scripts of a list in a Lua thread of their own, to find out what they say about themselves.

#include <vector>

struct lua_State;
typedef int (*lua_CFunction)(lua_State* L);
// src: GUESS (confidence: low) [0x0086ac00]
bool LoadLibrary_007587a0(lua_State* L, lua_CFunction pfnOpen, unsigned int uiThread);
// src: GUESS (confidence: low) [0x006747b0]
int OpenLibrary_006747b0(lua_State* L);
// src: GUESS (confidence: low) [0x007af9e0]
int ParseScript_007af9e0(lua_State* L);
// src: GUESS (confidence: low) [0x007787f0]
void registerLua7787F0(lua_State* L, int iFlags);
// src: GUESS (confidence: low) [0x0076e410]
int RunProtected_0076e410(void* pvThread);
// src: GUESS (confidence: low) [0x006e41d0]
void RegisterDatabaseLibs_006e41d0(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x0076df00]
int RegisterNetworkLib_0076df00(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x00779900]
int RegisterSteamLib_00779900(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x00764240]
int RegisterLocaleLib_00764240(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x006e3b20]
void RegisterContentManager_006e3b20(lua_State* L, void* pvThread);
// src: GUESS (confidence: low) [0x0076ae30]
int RegisterModdingLib_0076ae30(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x006da600]
int RunProtected_006da600(void* pvThread);
// src: GUESS (confidence: low) [0x00771380]
int RegisterOptionsManagerLib_00771380(lua_State* L, int iThread);
// src: GUESS (confidence: low) [0x00762350]
int RegisterUILib_00762350(lua_State* L, int iThread);
// src: GUESS (confidence: low)
struct Timer_004a5ad0
{
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004a5ad0(const char* szName, int iUnknown);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_004a5ad0();

    char m_ac[0x120];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaHost_00776970
{
public:
    // src: GUESS (confidence: low) [0x00776970]
    int RunProtected();

    char m_ac00000[0x81900];
    lua_State* m_pState;  // +0x81900, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaHost_00777390
{
public:
    // src: GUESS (confidence: low) [0x00777390]
    void RemoveThread(lua_State* pThread);
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern LuaHost_00776970* g_pkHost_00776970;
// src: GUESS (confidence: low)
struct Script_007b05c0
{
    char m_ac[0x218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ParseCall_007b05c0
{
    int m_iTarget;                 // src: GUESS (confidence: low)
    const Script_007b05c0* m_pScript;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Maps_007b0420
{
public:
    // src: GUESS (confidence: low) [0x007b05c0]
    bool ParseScripts(int iTarget, const std::vector<Script_007b05c0>& kScripts);
};
bool Maps_007b0420::ParseScripts(int iTarget, const std::vector<Script_007b05c0>& kScripts)
{
    Timer_004a5ad0 kTimer("Parse Map Scripts", 0);
    lua_State* L = g_pkHost_00776970->m_pState;
    int iThread = g_pkHost_00776970->RunProtected();
    registerLua7787F0((lua_State*)iThread, 1);
    RunProtected_0076e410((void*)iThread);
    RegisterDatabaseLibs_006e41d0(L, iThread);
    LoadLibrary_007587a0(g_pkHost_00776970->m_pState, OpenLibrary_006747b0, iThread);
    RegisterNetworkLib_0076df00(L, iThread);
    RegisterSteamLib_00779900(L, iThread);
    RegisterLocaleLib_00764240(L, iThread);
    RegisterContentManager_006e3b20(L, (void*)iThread);
    RegisterModdingLib_0076ae30(L, iThread);
    RunProtected_006da600((void*)iThread);
    RegisterOptionsManagerLib_00771380(L, iThread);
    RegisterUILib_00762350(L, iThread);
    ParseCall_007b05c0 kCall;
    kCall.m_iTarget = iTarget;
    for (std::vector<Script_007b05c0>::const_iterator it = kScripts.begin(); it != kScripts.end(); ++it)
    {
        kCall.m_pScript = &*it;
        LoadLibrary_007587a0((lua_State*)iThread, ParseScript_007af9e0, (unsigned int)&kCall);
    }
    ((LuaHost_00777390*)g_pkHost_00776970)->RemoveThread((lua_State*)iThread);
    return true;
}
