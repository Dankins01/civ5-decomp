#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00674ca0]
int MetatableToString(lua_State* L);

// Makes sure the global ExposedTypes table exists, giving it a metatable with
// __tostring on first use.
// src: GUESS (confidence: low) [0x00675930]
void EnsureExposedTypes_00675930(lua_State* L)
{
    lua_getfield(L, LUA_GLOBALSINDEX, "ExposedTypes");
    if (lua_type(L, -1) != LUA_TTABLE)
    {
        lua_settop(L, -2);
        lua_createtable(L, 0, 0);
        lua_pushvalue(L, -1);
        lua_setfield(L, LUA_GLOBALSINDEX, "ExposedTypes");
        lua_createtable(L, 0, 0);
        lua_pushcclosure(L, MetatableToString, 0);
        lua_setfield(L, -2, "__tostring");
        lua_rawseti(L, -2, 1);
    }
}
