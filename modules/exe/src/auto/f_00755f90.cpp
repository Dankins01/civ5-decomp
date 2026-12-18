#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00742fd0]
void SetupCallbackThread_00742fd0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00753740]
void RegisterMethods_00753740(lua_State* L);
// src: GUESS (confidence: low) [0x006f60e0]
void SetCallableMetatable_006f60e0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755f90]
int Lua_Func_00755f90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00742fd0(L, lua_gettop(L));
    RegisterMethods_00753740(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f60e0(L);
    return 1;
}
