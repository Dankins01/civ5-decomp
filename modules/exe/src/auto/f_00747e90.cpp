// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073b7c0]
void SetupCallbackThread_0073b7c0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073b860]
void RegisterMethods_0073b860(lua_State* L);
// src: GUESS (confidence: low) [0x006f3230]
void SetCallableMetatable_006f3230(lua_State* L);

// src: GUESS (confidence: low) [0x00747e90]
int Lua_RemoveAllArrowsEvent_00747e90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073b7c0(L, lua_gettop(L));
    RegisterMethods_0073b860(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3230(L);
    return 1;
}
