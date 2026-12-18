// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073c500]
void SetupCallbackThread_0073c500(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073c5a0]
void RegisterMethods_0073c5a0(lua_State* L);
// src: GUESS (confidence: low) [0x006f3860]
void SetCallableMetatable_006f3860(lua_State* L);

// src: GUESS (confidence: low) [0x00748010]
int Lua_MultiplayerJoinRoomFailed_00748010(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073c500(L, lua_gettop(L));
    RegisterMethods_0073c5a0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3860(L);
    return 1;
}
