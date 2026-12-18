#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00740850]
void SetupCallbackThread_00740850(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007408f0]
void RegisterMethods_007408f0(lua_State* L);
// src: GUESS (confidence: low) [0x006f5360]
void SetCallableMetatable_006f5360(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007488d0]
int Lua_Func_007488d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00740850(L, lua_gettop(L));
    RegisterMethods_007408f0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5360(L);
    return 1;
}
