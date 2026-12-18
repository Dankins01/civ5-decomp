#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007362e0]
void SetupCallbackThread_007362e0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00736380]
void RegisterMethods_00736380(lua_State* L);
// src: GUESS (confidence: low) [0x006ef720]
void SetCallableMetatable_006ef720(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00747a10]
int Lua_ClearHexHighlightStyle_00747a10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007362e0(L, lua_gettop(L));
    RegisterMethods_00736380(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef720(L);
    return 1;
}
