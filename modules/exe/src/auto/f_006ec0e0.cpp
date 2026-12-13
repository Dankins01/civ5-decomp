#include "LuaApi.h"

// Clears the array in upvalue 1.
// src: GUESS (confidence: low) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L)
{
    int n = (int)lua_objlen(L, lua_upvalueindex(1));
    for (int i = 1; i <= n; ++i)
    {
        lua_pushnil(L);
        lua_rawseti(L, lua_upvalueindex(1), i);
    }
    return 0;
}
