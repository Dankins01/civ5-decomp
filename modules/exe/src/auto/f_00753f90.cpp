#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00734e60]
void SetupCallbackThread_00734e60(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074af20]
void RegisterMethods_0074af20(lua_State* L);
// src: GUESS (confidence: low) [0x006ee880]
void SetCallableMetatable_006ee880(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753f90]
int Lua_SerialEventCameraForward_00753f90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00734e60(L, lua_gettop(L));
    RegisterMethods_0074af20(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee880(L);
    return 1;
}
