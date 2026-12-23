// c5d-cflags: -/GL
// Lua binding of LoadAudioOptions: has the audio system fill in the audio options, if it is running.

// src: LIB
struct lua_State;
// src: LIB
extern "C" int lua_gettop(lua_State* L);

// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x009a5d18]
extern const char g_szFormat_009a5d18[];

// src: GUESS (confidence: low) [0x00b4f550]
extern int g_kKey_00790650;
// src: GUESS (confidence: low) [0x02c63570]
extern unsigned int g_uiAudioFlags_02c63570;

// src: GUESS (confidence: low)
class Manager_00790650
{
public:
    // src: GUESS (confidence: low) [0x0084a280]
    void Remove(int* piKey);
};
// src: GUESS (confidence: low) [0x05df4758]
extern Manager_00790650* g_pkManager_00790650;

// src: GUESS (confidence: low) [0x00790920]
int lLoadAudioOptions_00790920(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        // The call loads the options, whatever its name says.
        if ((g_uiAudioFlags_02c63570 & 1) && g_pkManager_00790650)
            g_pkManager_00790650->Remove(&g_kKey_00790650);
        return 0;
    }
    LogError(g_szFormat_009a5d18, "LoadAudioOptions", lua_gettop(L));
    return 0;
}
