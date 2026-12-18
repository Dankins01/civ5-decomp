// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007397e0]
void SetupCallbackThread_007397e0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00739880]
void RegisterMethods_00739880(lua_State* L);
// src: GUESS (confidence: low) [0x006f1c40]
void SetCallableMetatable_006f1c40(lua_State* L);

// src: GUESS (confidence: low) [0x00747cd0]
int Lua_InterfaceModeChanged_00747cd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007397e0(L, lua_gettop(L));
    RegisterMethods_00739880(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1c40(L);
    return 1;
}
