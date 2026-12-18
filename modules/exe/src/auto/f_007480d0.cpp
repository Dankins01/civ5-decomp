#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073ca10]
void SetupCallbackThread_0073ca10(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073cab0]
void RegisterMethods_0073cab0(lua_State* L);
// src: GUESS (confidence: low) [0x006f3a10]
void SetCallableMetatable_006f3a10(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007480d0]
int Lua_MultiplayerGameLaunched_007480d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073ca10(L, lua_gettop(L));
    RegisterMethods_0073cab0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3a10(L);
    return 1;
}
