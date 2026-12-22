// The step function of an ipairs-style Lua loop: given the table and the last index, pushes the
// next index and its entry, and returns 2 values, or none once the entry is nil.
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00776850]
int lNextIndex_00776850(lua_State* L)
{
    luaL_checktype(L, 1, LUA_TTABLE);
    int iIndex = luaL_checkinteger(L, 2) + 1;
    lua_pushinteger(L, iIndex);
    lua_rawgeti(L, 1, iIndex);
    return lua_type(L, -1) != LUA_TNIL ? 2 : 0;
}
