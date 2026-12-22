// c5d-cflags: -/GL
// Lua binding of GetSoundScapeInfo: returns the text that describes a soundscape.

// src: LIB
struct lua_State;
// src: LIB
extern "C" int lua_gettop(lua_State* L);
// src: LIB
extern "C" int lua_tointeger(lua_State* L, int idx);
// src: LIB
extern "C" void lua_pushstring(lua_State* L, const char* s);

// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x009a4b04]
extern const char g_szFormat_009a4b04[];
// src: GUESS (confidence: low) [0x007892d0]
const char* GetSoundScapeInfo_007892d0(int iSoundScape);

// src: GUESS (confidence: low) [0x007893a0]
int lGetSoundScapeInfo_007893a0(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        lua_pushstring(L, GetSoundScapeInfo_007892d0(lua_tointeger(L, 1)));
        return 1;
    }
    LogError(g_szFormat_009a4b04, "GetSoundScapeInfo", lua_gettop(L));
    return 0;
}
