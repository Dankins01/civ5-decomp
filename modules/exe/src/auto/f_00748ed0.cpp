#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00743220]
void SetupCallbackThread_00743220(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007432c0]
void RegisterMethods_007432c0(lua_State* L);
// src: GUESS (confidence: low) [0x006f6200]
void SetCallableMetatable_006f6200(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748ed0]
int Lua_Func_00748ed0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00743220(L, lua_gettop(L));
    RegisterMethods_007432c0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f6200(L);
    return 1;
}
