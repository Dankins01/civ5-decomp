#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0076e330]
void RegisterLuaEventFactory_0076e330(lua_State* L);
// src: GUESS (confidence: medium) [0x0077c9d0]
void FindThreadKey_0077c9d0(lua_State* L, lua_State* pThread);

// Lua C function: gives the thread passed as argument 1 its own LuaEvents, a table whose
// metatable is the LuaEvents table, stored in the table found for the thread.
// src: GUESS (confidence: low) [0x0076e3b0]
int InstallLuaEvents_0076e3b0(lua_State* L)
{
    lua_State* pThread = (lua_State*)lua_touserdata(L, 1);
    RegisterLuaEventFactory_0076e330(L);
    luaL_checktype(L, -1, LUA_TTABLE);
    FindThreadKey_0077c9d0(L, pThread);
    lua_createtable(L, 0, 0);
    lua_pushvalue(L, -4);
    lua_setmetatable(L, -2);
    lua_setfield(L, -2, "LuaEvents");
    return 0;
}
