// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x00773590]
int lGetEra_00773590(lua_State* L)
{
    lua_pushnumber(L, CreateHandle_004455d0()->GetEra());
    return 1;
}
