#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007368f0]
void SetupCallbackThread_007368f0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074cdf0]
void RegisterMethods_0074cdf0(lua_State* L);
// src: GUESS (confidence: low) [0x006efba0]
void SetCallableMetatable_006efba0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007546d0]
int Lua_SerialEventCityCultureChanged_007546d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007368f0(L, lua_gettop(L));
    RegisterMethods_0074cdf0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006efba0(L);
    return 1;
}
