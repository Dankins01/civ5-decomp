// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073c1a0]
void SetupCallbackThread_0073c1a0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073c240]
void RegisterMethods_0073c240(lua_State* L);
// src: GUESS (confidence: low) [0x006f3740]
void SetCallableMetatable_006f3740(lua_State* L);

// src: GUESS (confidence: low) [0x00747f90]
int Lua_MultiplayerJoinRoomAttempt_00747f90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073c1a0(L, lua_gettop(L));
    RegisterMethods_0073c240(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3740(L);
    return 1;
}
