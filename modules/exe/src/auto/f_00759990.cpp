#include "LuaApi.h"

// This "GameEvents" is a second copy of the literal; the one f_007598b0.cpp uses is at 0x009973bc.
// src: GUESS (confidence: low) [0x009973b0]
extern const char g_szGameEvents_009973b0[];

// src: GUESS (confidence: medium) [0x007598b0]
void RegisterGameEvents_007598b0(lua_State* L);
// src: GUESS (confidence: medium) [0x0077c9d0]
void FindThreadKey_0077c9d0(lua_State* L, lua_State* pThread);

// Lua C function: gives the thread passed as argument 1 its own GameEvents, a table whose
// metatable is the GameEvents table, stored in the table found for the thread.
// src: GUESS (confidence: low) [0x00759990]
int InstallGameEvents_00759990(lua_State* L)
{
    lua_State* pThread = (lua_State*)lua_touserdata(L, 1);
    RegisterGameEvents_007598b0(L);
    luaL_checktype(L, -1, LUA_TTABLE);
    FindThreadKey_0077c9d0(L, pThread);
    lua_createtable(L, 0, 0);
    lua_pushvalue(L, -4);
    lua_setmetatable(L, -2);
    lua_setfield(L, -2, g_szGameEvents_009973b0);
    return 0;
}
