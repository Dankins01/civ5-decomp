#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073f410]
void SetupCallbackThread_0073f410(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073f4b0]
void RegisterMethods_0073f4b0(lua_State* L);
// src: GUESS (confidence: low) [0x006f4ca0]
void SetCallableMetatable_006f4ca0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007485d0]
int Lua_Func_007485d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073f410(L, lua_gettop(L));
    RegisterMethods_0073f4b0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4ca0(L);
    return 1;
}
