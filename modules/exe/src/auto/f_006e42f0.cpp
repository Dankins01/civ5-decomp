#include "LuaApi.h"

// Lazy field: looks the key up in upvalue 1, calls it if it's a function and caches the result.
// src: GUESS (confidence: low) [0x006e42f0]
int lLazyIndex_006e42f0(lua_State* L)
{
    lua_pushvalue(L, 2);
    lua_gettable(L, lua_upvalueindex(1));
    if (lua_type(L, -1) == LUA_TFUNCTION)
    {
        lua_call(L, 0, 1);
        lua_pushvalue(L, 2);
        lua_pushvalue(L, -2);
        lua_rawset(L, 1);
        return 1;
    }
    return 0;
}
