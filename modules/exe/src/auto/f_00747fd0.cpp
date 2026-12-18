// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073c350]
void SetupCallbackThread_0073c350(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073c3f0]
void RegisterMethods_0073c3f0(lua_State* L);
// src: GUESS (confidence: low) [0x006f37d0]
void SetCallableMetatable_006f37d0(lua_State* L);

// src: GUESS (confidence: low) [0x00747fd0]
int Lua_MultiplayerJoinRoomComplete_00747fd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073c350(L, lua_gettop(L));
    RegisterMethods_0073c3f0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f37d0(L);
    return 1;
}
