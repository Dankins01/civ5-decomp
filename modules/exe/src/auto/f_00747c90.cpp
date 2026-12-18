// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007394f0]
void SetupCallbackThread_007394f0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00739590]
void RegisterMethods_00739590(lua_State* L);
// src: GUESS (confidence: low) [0x006f1a90]
void SetCallableMetatable_006f1a90(lua_State* L);

// src: GUESS (confidence: low) [0x00747c90]
int Lua_SerialEventDawnOfManHide_00747c90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007394f0(L, lua_gettop(L));
    RegisterMethods_00739590(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1a90(L);
    return 1;
}
