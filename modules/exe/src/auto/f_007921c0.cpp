struct lua_State;
extern "C" int lua_gettop(lua_State* L);
// src: GUESS (confidence: low) [0x0086a120]
void LogError_007921c0(const char* szFormat, ...);
extern "C" const char* lua_tolstring(lua_State* L, int iIndex, unsigned int* puiLength);
extern "C" void lua_pushboolean(lua_State* L, int bValue);
// src: GUESS (confidence: low) [0x009a5c5c]
extern const char g_szOneArgument_007921c0[];
// src: GUESS (confidence: low)
class Log_007921c0 {
public:
    // src: GUESS (confidence: low) [0x007915e0]
    bool Save(const char* szFile);
};
// src: GUESS (confidence: low) [0x02c63570]
extern Log_007921c0 g_kLog_007921c0;

// src: GUESS (confidence: low) [0x007921c0]
int Lua_SaveAudioLog_007921c0(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        lua_pushboolean(L, g_kLog_007921c0.Save(lua_tolstring(L, 1, 0)));
        return 1;
    }
    LogError_007921c0(g_szOneArgument_007921c0, "SaveAudioLog", lua_gettop(L));
    return 0;
}
