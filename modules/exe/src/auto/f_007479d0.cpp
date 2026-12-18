#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00736130]
void SetupCallbackThread_00736130(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007361d0]
void RegisterMethods_007361d0(lua_State* L);
// src: GUESS (confidence: low) [0x006ef690]
void SetCallableMetatable_006ef690(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007479d0]
int Lua_ClearHexHighlights_007479d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00736130(L, lua_gettop(L));
    RegisterMethods_007361d0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef690(L);
    return 1;
}
