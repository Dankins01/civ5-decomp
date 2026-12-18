#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073f5c0]
void SetupCallbackThread_0073f5c0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073f660]
void RegisterMethods_0073f660(lua_State* L);
// src: GUESS (confidence: low) [0x006f4d30]
void SetCallableMetatable_006f4d30(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748610]
int Lua_Func_00748610(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073f5c0(L, lua_gettop(L));
    RegisterMethods_0073f660(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4d30(L);
    return 1;
}
