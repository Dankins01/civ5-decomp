#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073e7a0]
void SetupCallbackThread_0073e7a0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073e840]
void RegisterMethods_0073e840(lua_State* L);
// src: GUESS (confidence: low) [0x006f4550]
void SetCallableMetatable_006f4550(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007484d0]
int Lua_GameMessageChat_007484d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073e7a0(L, lua_gettop(L));
    RegisterMethods_0073e840(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4550(L);
    return 1;
}
