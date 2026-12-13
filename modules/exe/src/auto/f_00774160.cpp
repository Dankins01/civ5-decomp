// c5d-cflags: -/EHsc
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x00774160]
int lSetFlag29C_00774160(lua_State* L)
{
    bool value = lua_toboolean(L, 1) != 0;
    CreateHandle_004455d0()->SetFlag29C(value);
    return 0;
}
