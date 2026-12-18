#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073ac00]
void SetupCallbackThread_0073ac00(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007511f0]
void RegisterMethods_007511f0(lua_State* L);
// src: GUESS (confidence: low) [0x006f28a0]
void SetCallableMetatable_006f28a0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007556d0]
int Lua_EventPoliciesDirty_007556d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073ac00(L, lua_gettop(L));
    RegisterMethods_007511f0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f28a0(L);
    return 1;
}
