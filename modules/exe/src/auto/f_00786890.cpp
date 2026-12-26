// Lua: GetSoundListenerInfo(). Returns the text that tells where the listener is.
struct lua_State;
extern "C" int lua_gettop(lua_State* L);
extern "C" void lua_pushstring(lua_State* L, const char* szText);
// src: GUESS (confidence: low) [0x0086a120]
void LogError_007865b0(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x009a4be4]
extern const char g_szNoArguments_00786890[];
// src: GUESS (confidence: low) [0x00786670]
const char* DescribeEars_00786670();

// src: GUESS (confidence: low) [0x00786890]
int Lua_GetSoundListenerInfo_00786890(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        lua_pushstring(L, DescribeEars_00786670());
        return 1;
    }
    LogError_007865b0(g_szNoArguments_00786890, "GetSoundListenerInfo", lua_gettop(L));
    return 0;
}
