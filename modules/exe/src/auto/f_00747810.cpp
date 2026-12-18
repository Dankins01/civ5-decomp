#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007340c0]
void SetupCallbackThread_007340c0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00734160]
void RegisterMethods_00734160(lua_State* L);
// src: GUESS (confidence: low) [0x006ee010]
void SetCallableMetatable_006ee010(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00747810]
int PushCallbackTable_00747810(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007340c0(L, lua_gettop(L));
    RegisterMethods_00734160(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee010(L);
    return 1;
}
