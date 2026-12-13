// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x00773630]
int lGetValue144_00773630(lua_State* L)
{
    lua_pushnumber(L, CreateHandle_004455d0()->GetValue144());
    return 1;
}
