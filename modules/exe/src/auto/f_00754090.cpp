#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007350e0]
void SetupCallbackThread_007350e0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074b360]
void RegisterMethods_0074b360(lua_State* L);
// src: GUESS (confidence: low) [0x006eeac0]
void SetCallableMetatable_006eeac0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754090]
int Lua_SerialEventCameraStartMovingLeft_00754090(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007350e0(L, lua_gettop(L));
    RegisterMethods_0074b360(L);
    lua_settop(L, -2);
    SetCallableMetatable_006eeac0(L);
    return 1;
}
