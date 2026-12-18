#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007336f0]
void SetupCallbackThread_007336f0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007495a0]
void RegisterMethods_007495a0(lua_State* L);
// src: GUESS (confidence: low) [0x006ed830]
void SetCallableMetatable_006ed830(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753990]
int PushCallbackTable_00753990(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007336f0(L, lua_gettop(L));
    RegisterMethods_007495a0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ed830(L);
    return 1;
}
