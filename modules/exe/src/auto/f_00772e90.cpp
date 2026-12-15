// c5d-cflags: -/EHsc +/GS- -/GL
// c5d-pch: string
// Lua: PreGame.HasPassword(iPlayer). The PreGame table's registration (f_00774d50.cpp) binds
// this function to that name. True if the player's password string is not empty.
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: high) [0x00772e90]
int l_HasPassword_00772e90(lua_State* L)
{
    int iPlayer = luaL_checkinteger(L, 1);
    lua_pushboolean(L, CreateHandle_004455d0()->GetString0E(iPlayer).size() != 0);
    return 1;
}
