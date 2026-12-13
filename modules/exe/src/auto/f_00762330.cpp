#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00760d50]
void RegisterLuaFuncs_00760d50(lua_State* L);

// src: GUESS (confidence: low) [0x00762330]
int CreateLuaLib_00762330(lua_State* L)
{
    lua_createtable(L, 0, 0);
    RegisterLuaFuncs_00760d50(L);
    return 1;
}
