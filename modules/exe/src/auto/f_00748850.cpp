#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007404f0]
void SetupCallbackThread_007404f0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00740590]
void RegisterMethods_00740590(lua_State* L);
// src: GUESS (confidence: low) [0x006f5240]
void SetCallableMetatable_006f5240(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748850]
int Lua_Func_00748850(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007404f0(L, lua_gettop(L));
    RegisterMethods_00740590(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5240(L);
    return 1;
}
