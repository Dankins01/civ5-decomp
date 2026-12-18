#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00743730]
void SetupCallbackThread_00743730(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007437d0]
void RegisterMethods_007437d0(lua_State* L);
// src: GUESS (confidence: low) [0x006f63b0]
void SetCallableMetatable_006f63b0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748f90]
int Lua_Func_00748f90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00743730(L, lua_gettop(L));
    RegisterMethods_007437d0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f63b0(L);
    return 1;
}
