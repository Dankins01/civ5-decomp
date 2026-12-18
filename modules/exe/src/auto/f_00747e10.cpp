// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073a5f0]
void SetupCallbackThread_0073a5f0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073a690]
void RegisterMethods_0073a690(lua_State* L);
// src: GUESS (confidence: low) [0x006f2420]
void SetCallableMetatable_006f2420(lua_State* L);

// src: GUESS (confidence: low) [0x00747e10]
int Lua_DisplayMovementIndicator_00747e10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073a5f0(L, lua_gettop(L));
    RegisterMethods_0073a690(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2420(L);
    return 1;
}
