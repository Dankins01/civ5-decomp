struct lua_State;
extern "C" int lua_gettop(lua_State* L);
// src: GUESS (confidence: low) [0x007958a0]
void DisplayPools_007958f0();
// src: GUESS (confidence: low) [0x0086a120]
void LogError_007958f0(const char* szFormat, ...);

// src: GUESS (confidence: low) [0x007958f0]
int Lua_DisplayPools_007958f0(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        DisplayPools_007958f0();
        return 0;
    }
    LogError_007958f0("%s could not be called: takes no arguments but received %i.", "MemTrackerDisplayPools", lua_gettop(L));
    return 0;
}
