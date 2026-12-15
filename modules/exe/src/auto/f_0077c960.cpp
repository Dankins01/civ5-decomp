#include "LuaApi.h"

// Copies every key/value pair of the table at idx into the table on top of the stack.
// src: GUESS (confidence: medium) [0x0077c960]
void CopyTableInto_0077c960(lua_State* L, int idx)
{
    int iSrc = idx > 0 ? idx : lua_gettop(L) + idx + 1;
    int iDest = lua_gettop(L);
    lua_pushnil(L);
    while (lua_next(L, iSrc))
    {
        lua_pushvalue(L, -2);
        lua_pushvalue(L, -2);
        lua_settable(L, iDest);
        lua_settop(L, -2);
    }
}
