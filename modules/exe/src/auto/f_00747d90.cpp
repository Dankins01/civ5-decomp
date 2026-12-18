// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073a290]
void SetupCallbackThread_0073a290(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073a330]
void RegisterMethods_0073a330(lua_State* L);
// src: GUESS (confidence: low) [0x006f2300]
void SetCallableMetatable_006f2300(lua_State* L);

// src: GUESS (confidence: low) [0x00747d90]
int Lua_PlayerChoseToLoadMap_00747d90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073a290(L, lua_gettop(L));
    RegisterMethods_0073a330(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2300(L);
    return 1;
}
