#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073c6b0]
void SetupCallbackThread_0073c6b0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073c750]
void RegisterMethods_0073c750(lua_State* L);
// src: GUESS (confidence: low) [0x006f38f0]
void SetCallableMetatable_006f38f0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748050]
int Lua_MultiplayerGameLobbyInvite_00748050(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073c6b0(L, lua_gettop(L));
    RegisterMethods_0073c750(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f38f0(L);
    return 1;
}
