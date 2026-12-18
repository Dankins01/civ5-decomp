#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738360]
void SetupCallbackThread_00738360(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074e990]
void RegisterMethods_0074e990(lua_State* L);
// src: GUESS (confidence: low) [0x006f0da0]
void SetCallableMetatable_006f0da0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754d50]
int Lua_UnitShouldDimFlag_00754d50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738360(L, lua_gettop(L));
    RegisterMethods_0074e990(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0da0(L);
    return 1;
}
