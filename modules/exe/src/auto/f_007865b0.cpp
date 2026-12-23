struct lua_State;
extern "C" int lua_gettop(lua_State* L);
// src: GUESS (confidence: low) [0x0086a120]
void LogError_007865b0(const char* szFormat, ...);
extern "C" int lua_tointeger(lua_State* L, int iIndex);
extern "C" void lua_pushstring(lua_State* L, const char* szText);
// src: GUESS (confidence: low) [0x009a4b8c]
extern const char g_szTwoArguments_007865b0[];
// src: GUESS (confidence: low) [0x00786460]
const char* GetInfo_007865b0(int iSound, int iInfo);

// src: GUESS (confidence: low) [0x007865b0]
int Lua_GetSoundInstanceInfo_007865b0(lua_State* L)
{
    if (lua_gettop(L) == 2)
    {
        int iSound = lua_tointeger(L, 1);
        int iInfo = lua_tointeger(L, 2);
        lua_pushstring(L, GetInfo_007865b0(iSound, iInfo));
        return 1;
    }
    LogError_007865b0(g_szTwoArguments_007865b0, "GetSoundInstanceInfo", lua_gettop(L));
    return 0;
}
