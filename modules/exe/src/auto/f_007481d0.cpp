#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073d0e0]
void SetupCallbackThread_0073d0e0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073d180]
void RegisterMethods_0073d180(lua_State* L);
// src: GUESS (confidence: low) [0x006f3c50]
void SetCallableMetatable_006f3c50(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007481d0]
int Lua_MultiplayerGameListUpdated_007481d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073d0e0(L, lua_gettop(L));
    RegisterMethods_0073d180(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3c50(L);
    return 1;
}
