// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Lua function SetSoundRolloffFactor: hands the number to the sound engine. The engine call carries
// the name of another setter that the linker found to be the same code.
struct lua_State; // src: LIB
extern "C" {
int lua_gettop(lua_State* L); // src: LIB
int lua_tointeger(lua_State* L, int idx); // src: LIB
double lua_tonumber(lua_State* L, int idx); // src: LIB
}

// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* szFormat, ...);

// src: GUESS (confidence: low)
class Sound_009061e0
{
public:
    // src: GUESS (confidence: low) [0x0086bfb0]
    void SetVolume(float fVolume);
};
// src: GUESS (confidence: low)
struct Engine_00885610;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00885610* g_pEngine_00885610;
// "%s could not be called: requires 1 argument but received %i."; the exe has this text twice.
extern const char g_szRequiresOneArgument_009a5b88[]; // src: EXE [0x009a5b88]

int LuaSetSoundRolloffFactor_00791130(lua_State* L) // src: EXE [0x00791130]
{
    if (lua_gettop(L) == 1)
    {
        float fFactor = (float)lua_tonumber(L, 1);
        if (g_pEngine_00885610)
            reinterpret_cast<Sound_009061e0*>(g_pEngine_00885610)->SetVolume(fFactor);
    }
    else
    {
        LogError(g_szRequiresOneArgument_009a5b88, "SetSoundRolloffFactor", lua_gettop(L));
    }
    return 0;
}
