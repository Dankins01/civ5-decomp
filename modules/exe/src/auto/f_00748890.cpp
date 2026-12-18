#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007406a0]
void SetupCallbackThread_007406a0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00740740]
void RegisterMethods_00740740(lua_State* L);
// src: GUESS (confidence: low) [0x006f52d0]
void SetCallableMetatable_006f52d0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748890]
int Lua_Func_00748890(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007406a0(L, lua_gettop(L));
    RegisterMethods_00740740(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f52d0(L);
    return 1;
}
