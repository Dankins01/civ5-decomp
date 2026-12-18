#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073c860]
void SetupCallbackThread_0073c860(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073c900]
void RegisterMethods_0073c900(lua_State* L);
// src: GUESS (confidence: low) [0x006f3980]
void SetCallableMetatable_006f3980(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748090]
int Lua_MultiplayerGameServerInvite_00748090(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073c860(L, lua_gettop(L));
    RegisterMethods_0073c900(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3980(L);
    return 1;
}
