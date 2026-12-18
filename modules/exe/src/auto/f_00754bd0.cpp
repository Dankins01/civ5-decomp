// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737de0]
void SetupCallbackThread_00737de0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074e330]
void RegisterEventMethods_0074e330(lua_State* L);
// src: GUESS (confidence: low) [0x006f09b0]
void SetCallableMetatable_006f09b0(lua_State* L);

// src: GUESS (confidence: low) [0x00754bd0]
int Lua_SerialEventUnitDestroyed_00754bd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737de0(L, lua_gettop(L));
    RegisterEventMethods_0074e330(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f09b0(L);
    return 1;
}
