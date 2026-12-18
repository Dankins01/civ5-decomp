#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007433d0]
void SetupCallbackThread_007433d0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00743470]
void RegisterMethods_00743470(lua_State* L);
// src: GUESS (confidence: low) [0x006f6290]
void SetCallableMetatable_006f6290(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748f10]
int Lua_Func_00748f10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007433d0(L, lua_gettop(L));
    RegisterMethods_00743470(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f6290(L);
    return 1;
}
