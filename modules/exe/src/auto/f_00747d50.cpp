// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073a0e0]
void SetupCallbackThread_0073a0e0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073a180]
void RegisterMethods_0073a180(lua_State* L);
// src: GUESS (confidence: low) [0x006f2270]
void SetCallableMetatable_006f2270(lua_State* L);

// src: GUESS (confidence: low) [0x00747d50]
int Lua_PlayerChoseToLoadGame_00747d50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073a0e0(L, lua_gettop(L));
    RegisterMethods_0073a180(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2270(L);
    return 1;
}
