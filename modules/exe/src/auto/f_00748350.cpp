#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073db00]
void SetupCallbackThread_0073db00(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073dba0]
void RegisterMethods_0073dba0(lua_State* L);
// src: GUESS (confidence: low) [0x006f3fb0]
void SetCallableMetatable_006f3fb0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748350]
int Lua_ConnectedToNetworkHost_00748350(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073db00(L, lua_gettop(L));
    RegisterMethods_0073dba0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3fb0(L);
    return 1;
}
