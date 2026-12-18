#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00742350]
void SetupCallbackThread_00742350(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007423f0]
void RegisterMethods_007423f0(lua_State* L);
// src: GUESS (confidence: low) [0x006f5c60]
void SetCallableMetatable_006f5c60(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748cd0]
int Lua_Func_00748cd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00742350(L, lua_gettop(L));
    RegisterMethods_007423f0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5c60(L);
    return 1;
}
