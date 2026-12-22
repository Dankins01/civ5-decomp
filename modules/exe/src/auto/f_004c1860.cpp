struct lua_State;
extern "C" int lua_gettop(lua_State* L);
// src: GUESS (confidence: low) [0x0086a120]
void LogError_004c1860(const char* szFormat, ...);

// src: GUESS (confidence: low)
class Waves_004c1860 {
public:
    // src: GUESS (confidence: low) [0x005e8640]
    void Load();
};
// src: GUESS (confidence: low) [0x0094e740]
extern const char g_szNoArguments_004c1860[];
// src: GUESS (confidence: low) [0x01891c50]
extern Waves_004c1860 g_kWaves_004c1860;

// src: GUESS (confidence: low) [0x004c1860]
int Lua_ReloadWaves_004c1860(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        g_kWaves_004c1860.Load();
        return 0;
    }
    LogError_004c1860(g_szNoArguments_004c1860, "Waves_Reload", lua_gettop(L));
    return 0;
}
