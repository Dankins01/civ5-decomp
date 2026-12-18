#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00734fa0]
void SetupCallbackThread_00734fa0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074b140]
void RegisterMethods_0074b140(lua_State* L);
// src: GUESS (confidence: low) [0x006ee9a0]
void SetCallableMetatable_006ee9a0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754010]
int Lua_SerialEventCameraStopMovingForward_00754010(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00734fa0(L, lua_gettop(L));
    RegisterMethods_0074b140(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee9a0(L);
    return 1;
}
