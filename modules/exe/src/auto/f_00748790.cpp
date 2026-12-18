#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073ffe0]
void SetupCallbackThread_0073ffe0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00740080]
void RegisterMethods_00740080(lua_State* L);
// src: GUESS (confidence: low) [0x006f5090]
void SetCallableMetatable_006f5090(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748790]
int Lua_Func_00748790(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073ffe0(L, lua_gettop(L));
    RegisterMethods_00740080(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5090(L);
    return 1;
}
