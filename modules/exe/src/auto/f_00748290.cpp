#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073d5f0]
void SetupCallbackThread_0073d5f0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073d690]
void RegisterMethods_0073d690(lua_State* L);
// src: GUESS (confidence: low) [0x006f3e00]
void SetCallableMetatable_006f3e00(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748290]
int Lua_MultiplayerGamePlayerUpdated_00748290(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073d5f0(L, lua_gettop(L));
    RegisterMethods_0073d690(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3e00(L);
    return 1;
}
