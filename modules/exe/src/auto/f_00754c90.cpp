#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738180]
void SetupCallbackThread_00738180(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074e660]
void RegisterMethods_0074e660(lua_State* L);
// src: GUESS (confidence: low) [0x006f0bf0]
void SetCallableMetatable_006f0bf0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754c90]
int Lua_UnitActionChanged_00754c90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738180(L, lua_gettop(L));
    RegisterMethods_0074e660(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0bf0(L);
    return 1;
}
