// c5d-cflags: -/EHsc +/GS- -/GL
// c5d-pch: string
// Lua: PreGame.TestPassword(iPlayer, password). The PreGame table's registration
// (f_00774d50.cpp) binds this function to that name. True if the player has no password,
// or if the given text is the player's password.
#include <string>
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// An empty string, under the name f_004295d0.cpp gives it.
// src: GUESS (confidence: low) [0x00a13f97]
extern "C" char aDefault_009dea08[];

// src: GUESS (confidence: high) [0x00772f00]
int l_TestPassword_00772f00(lua_State* L)
{
    int iPlayer = luaL_checkinteger(L, 1);
    const char* szPassword = luaL_checklstring(L, 2, 0);
    std::string strPassword(szPassword ? szPassword : aDefault_009dea08);
    lua_pushboolean(L, CreateHandle_004455d0()->GetString0E(iPlayer).size() == 0
        || strPassword == CreateHandle_004455d0()->GetString0E(iPlayer));
    return 1;
}
