#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073cbc0]
void SetupCallbackThread_0073cbc0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073cc60]
void RegisterMethods_0073cc60(lua_State* L);
// src: GUESS (confidence: low) [0x006f3aa0]
void SetCallableMetatable_006f3aa0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748110]
int Lua_MultiplayerProfileDisconnected_00748110(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073cbc0(L, lua_gettop(L));
    RegisterMethods_0073cc60(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3aa0(L);
    return 1;
}
