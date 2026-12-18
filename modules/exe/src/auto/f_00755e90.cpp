#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073f080]
void SetupCallbackThread_0073f080(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00753300]
void RegisterMethods_00753300(lua_State* L);
// src: GUESS (confidence: low) [0x006f4a60]
void SetCallableMetatable_006f4a60(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755e90]
int Lua_InitCityRangeStrike_00755e90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073f080(L, lua_gettop(L));
    RegisterMethods_00753300(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4a60(L);
    return 1;
}
