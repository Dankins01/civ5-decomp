// The Lua function SetStrategicViewIconSetting: takes one argument, a 1-based index into the table of 5 icon-setting
// handlers, and runs that handler; out-of-range indexes do nothing.

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);         // src: LIB
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// The message (the exe has this text twice): "%s could not be called: requires 1 argument but received
// %i."
// src: EXE [0x00964970]
extern const char g_szNeedsOneArgument_00964970[];

// src: GUESS (confidence: low) [0x00a2dd58]
extern void (*g_apfnSetStrategicViewIconSetting_00a2dd58[5])();

// src: GUESS (confidence: low) [0x005d6c20]
int LuaSetStrategicViewIconSetting_005d6c20(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        int iIndex = lua_tointeger(L, 1);
        if (iIndex <= 0)
            return 0;
        if (iIndex > 5)
            return 0;
        g_apfnSetStrategicViewIconSetting_00a2dd58[iIndex - 1]();
        return 0;
    }
    LogError(g_szNeedsOneArgument_00964970, "SetStrategicViewIconSetting", lua_gettop(L));
    return 0;
}
