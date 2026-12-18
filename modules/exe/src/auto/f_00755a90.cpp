#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073b570]
void SetupCallbackThread_0073b570(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007521f0]
void RegisterMethods_007521f0(lua_State* L);
// src: GUESS (confidence: low) [0x006f3110]
void SetCallableMetatable_006f3110(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755a90]
int Lua_ShowAttackTargets_00755a90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073b570(L, lua_gettop(L));
    RegisterMethods_007521f0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3110(L);
    return 1;
}
