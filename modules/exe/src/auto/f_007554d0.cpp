#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073a040]
void SetupCallbackThread_0073a040(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00750970]
void RegisterMethods_00750970(lua_State* L);
// src: GUESS (confidence: low) [0x006f21e0]
void SetCallableMetatable_006f21e0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007554d0]
int Lua_TechAcquired_007554d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073a040(L, lua_gettop(L));
    RegisterMethods_00750970(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f21e0(L);
    return 1;
}
