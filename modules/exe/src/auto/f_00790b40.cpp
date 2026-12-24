// The Lua function EndAudioLogging: takes no arguments and turns the audio logging bit off.

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// Audio debug flags; bit 1 is the logging switch.
// src: GUESS (confidence: low) [0x02c63570]
extern unsigned int g_uAudioFlags_02c63570;

// The message, "%s could not be called: takes no arguments but received %i.".
// src: GUESS (confidence: low) [0x009a5d18]
extern const char g_szFormat_009a5d18[];

// src: GUESS (confidence: low) [0x00790b40]
int LuaEndAudioLogging_00790b40(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        g_uAudioFlags_02c63570 &= ~2u;
        return 0;
    }
    LogError(g_szFormat_009a5d18, "EndAudioLogging", lua_gettop(L));
    return 0;
}
