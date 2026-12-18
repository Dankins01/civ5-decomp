#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738400]
void SetupCallbackThread_00738400(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074eaa0]
void RegisterMethods_0074eaa0(lua_State* L);
// src: GUESS (confidence: low) [0x006f0e30]
void SetCallableMetatable_006f0e30(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754d90]
int Lua_UnitMarkThreatening_00754d90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738400(L, lua_gettop(L));
    RegisterMethods_0074eaa0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0e30(L);
    return 1;
}
