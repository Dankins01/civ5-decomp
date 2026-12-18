#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073a980]
void SetupCallbackThread_0073a980(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00750db0]
void RegisterMethods_00750db0(lua_State* L);
// src: GUESS (confidence: low) [0x006f2660]
void SetCallableMetatable_006f2660(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007555d0]
int Lua_WarStateChanged_007555d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073a980(L, lua_gettop(L));
    RegisterMethods_00750db0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2660(L);
    return 1;
}
