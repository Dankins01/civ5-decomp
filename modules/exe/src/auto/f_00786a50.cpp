// c5d-cflags: -/GL
// Lua binding of Get3DSoundInstanceChannelInfo: returns the text that describes the channel of a 3D sound.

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
// src: GUESS (confidence: low) [0x00786930]
const char* Get3DSoundInstanceChannelInfo_00786930(int iInstance);

// src: GUESS (confidence: low) [0x00786a50]
int lGet3DSoundInstanceChannelInfo_00786a50(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        lua_pushstring(L, Get3DSoundInstanceChannelInfo_00786930(lua_tointeger(L, 1)));
        return 1;
    }
    LogError(g_szFormat_009a4b04, "Get3DSoundInstanceChannelInfo", lua_gettop(L));
    return 0;
}
