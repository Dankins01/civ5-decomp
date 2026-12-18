#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073d7a0]
void SetupCallbackThread_0073d7a0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073d840]
void RegisterMethods_0073d840(lua_State* L);
// src: GUESS (confidence: low) [0x006f3e90]
void SetCallableMetatable_006f3e90(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007482d0]
int Lua_MultiplayerGameAbandoned_007482d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073d7a0(L, lua_gettop(L));
    RegisterMethods_0073d840(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3e90(L);
    return 1;
}
