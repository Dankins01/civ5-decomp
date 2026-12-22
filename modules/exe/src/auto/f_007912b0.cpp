// Lua binding that sets how fast sound falls off with distance from the speaker.
// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
}
// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: low)
class SoundManager_007912b0
{
public:
    // src: GUESS (confidence: low) [0x0086c000]
    void SetSpeakerFalloffFactor(float fFactor);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern SoundManager_007912b0* g_pSounds_007912b0;

// src: GUESS (confidence: low) [0x007912b0]
int LuaSetSpeakerFalloffFactor_007912b0(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        float fFactor = (float)lua_tonumber(L, 1);
        if (g_pSounds_007912b0)
            g_pSounds_007912b0->SetSpeakerFalloffFactor(fFactor);
    }
    else
    {
        LogError("%s could not be called: requires 1 argument but received %i.", "SetSpeakerFalloffFactor",
                 lua_gettop(L));
    }
    return 0;
}
