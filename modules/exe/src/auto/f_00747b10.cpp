// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00736fe0]
void SetupCallbackThread_00736fe0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00737080]
void RegisterMethods_00737080(lua_State* L);
// src: GUESS (confidence: low) [0x006eff00]
void SetCallableMetatable_006eff00(lua_State* L);

// src: GUESS (confidence: low) [0x00747b10]
int Lua_EventOpenOptionsScreen_00747b10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00736fe0(L, lua_gettop(L));
    RegisterMethods_00737080(L);
    lua_settop(L, -2);
    SetCallableMetatable_006eff00(L);
    return 1;
}
