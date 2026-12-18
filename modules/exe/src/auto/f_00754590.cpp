#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007365d0]
void SetupCallbackThread_007365d0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074c8a0]
void RegisterMethods_0074c8a0(lua_State* L);
// src: GUESS (confidence: low) [0x006ef8d0]
void SetCallableMetatable_006ef8d0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754590]
int Lua_SerialEventEraChanged_00754590(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007365d0(L, lua_gettop(L));
    RegisterMethods_0074c8a0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef8d0(L);
    return 1;
}
