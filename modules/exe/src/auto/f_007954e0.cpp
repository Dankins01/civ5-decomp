// The Lua function MemTrackerEnable: takes one argument, a boolean, and turns the memory tracker's
// enable flag on or off (when there is a tracker).

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);             // src: LIB
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE
class FMemTracker
{
public:
    char m_ac0[5];
    // src: GUESS (confidence: low)
    bool m_bEnabled;  // +0x5
};

// src: EXE [0x004715e0]
FMemTracker* GetMemTracker();

// src: GUESS (confidence: low) [0x007954e0]
int LuaMemTrackerEnable_007954e0(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        bool bEnable = lua_toboolean(L, 1) != 0;
        FMemTracker* pTracker = GetMemTracker();
        if (pTracker)
            pTracker->m_bEnabled = bEnable;
        return 0;
    }
    LogError("%s could not be called: requires 1 argument but received %i.", "MemTrackerEnable", lua_gettop(L));
    return 0;
}
