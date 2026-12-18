#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073f260]
void SetupCallbackThread_0073f260(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073f300]
void RegisterMethods_0073f300(lua_State* L);
// src: GUESS (confidence: low) [0x006f4c10]
void SetCallableMetatable_006f4c10(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748590]
int Lua_Func_00748590(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073f260(L, lua_gettop(L));
    RegisterMethods_0073f300(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4c10(L);
    return 1;
}
