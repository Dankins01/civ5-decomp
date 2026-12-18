#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00740f10]
void SetupCallbackThread_00740f10(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00740fb0]
void RegisterMethods_00740fb0(lua_State* L);
// src: GUESS (confidence: low) [0x006f55a0]
void SetCallableMetatable_006f55a0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007489d0]
int Lua_Func_007489d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00740f10(L, lua_gettop(L));
    RegisterMethods_00740fb0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f55a0(L);
    return 1;
}
