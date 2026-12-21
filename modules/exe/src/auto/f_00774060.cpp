// c5d-cflags: -/EHsc
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// Lua: SetVictory(int victory, bool value), forwarded to the pre-game object.
// src: EXE [0x00774060]
int Lua_SetVictory_00774060(lua_State* L)
{
    int iVictory = lua_tointeger(L, 1);
    bool bValue = lua_toboolean(L, 2) != 0;
    CreateHandle_004455d0()->SetVictory(iVictory, bValue);
    return 0;
}
