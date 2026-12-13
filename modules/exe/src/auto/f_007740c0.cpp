// c5d-cflags: -/EHsc
#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low) [0x007740c0]
int lSetFlag298_007740c0(lua_State* L)
{
    bool value = lua_toboolean(L, 1) != 0;
    CreateHandle_004455d0()->SetFlag298(value);
    return 0;
}
