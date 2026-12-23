// The Lua function ResetAchievements: takes no arguments and asks the net host's Steam part, whose
// own function is empty in this build.

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: low)
class Achievements_0076d1b0
{
public:
    // The linker folded this empty function with others.
    // src: GUESS (confidence: low) [0x0085b020]
    void ResetAchievements();
};

// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low)
    int m_ai00[4];
    // src: GUESS (confidence: low)
    Achievements_0076d1b0 m_kAchievements;  // +0x10
};

// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;

// "%s could not be called: takes no arguments but received %i.", this file's copy of the text.
// src: EXE [0x0099cf48]
extern const char g_szTakesNoArgs_0099cf48[];

// src: GUESS (confidence: medium) [0x0076d1b0]
int LuaResetAchievements_0076d1b0(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        if (g_netHost_02c712e4 != 0)
            g_netHost_02c712e4->m_kAchievements.ResetAchievements();
        return 0;
    }
    LogError(g_szTakesNoArgs_0099cf48, "ResetAchievements",
             lua_gettop(L));
    return 0;
}
