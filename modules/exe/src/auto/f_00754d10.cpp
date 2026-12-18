#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007382c0]
void SetupCallbackThread_007382c0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074e880]
void RegisterMethods_0074e880(lua_State* L);
// src: GUESS (confidence: low) [0x006f0d10]
void SetCallableMetatable_006f0d10(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754d10]
int Lua_UnitGarrison_00754d10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007382c0(L, lua_gettop(L));
    RegisterMethods_0074e880(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0d10(L);
    return 1;
}
