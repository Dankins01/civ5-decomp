#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073d440]
void SetupCallbackThread_0073d440(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073d4e0]
void RegisterMethods_0073d4e0(lua_State* L);
// src: GUESS (confidence: low) [0x006f3d70]
void SetCallableMetatable_006f3d70(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748250]
int Lua_MultiplayerNetRegistered_00748250(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073d440(L, lua_gettop(L));
    RegisterMethods_0073d4e0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3d70(L);
    return 1;
}
