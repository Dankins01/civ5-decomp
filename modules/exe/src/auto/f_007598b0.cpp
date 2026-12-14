#include "LuaApi.h"

// Points at "GameEventFactory".
// src: GUESS (confidence: medium) [0x00b24ea4]
extern const char* g_pszGameEventFactory_00b24ea4;

// "__index": the same literal is also at another address.
// src: GUESS (confidence: low) [0x009973c8]
extern const char g_szIndex_009973c8[];

// src: GUESS (confidence: low) [0x00759730]
int lCachedCall_00759730(lua_State* L);

// Creates the GameEvents global the first time: an empty table whose metatable
// (also stored as the factory global) builds event entries on first lookup.
// src: GUESS (confidence: medium) [0x007598b0]
void RegisterGameEvents_007598b0(lua_State* L)
{
    lua_getfield(L, LUA_GLOBALSINDEX, g_pszGameEventFactory_00b24ea4);
    if (lua_type(L, -1) == LUA_TNIL)
    {
        lua_settop(L, -2);
        lua_createtable(L, 0, 0);
        lua_pushvalue(L, -1);
        lua_setfield(L, LUA_GLOBALSINDEX, g_pszGameEventFactory_00b24ea4);
        lua_createtable(L, 0, 0);
        lua_pushvalue(L, -2);
        lua_setmetatable(L, -2);
        lua_setfield(L, LUA_GLOBALSINDEX, "GameEvents");
        lua_pushstring(L, g_szIndex_009973c8);
        lua_createtable(L, 0, 0);
        lua_pushcclosure(L, lCachedCall_00759730, 1);
        lua_rawset(L, -3);
    }
}
