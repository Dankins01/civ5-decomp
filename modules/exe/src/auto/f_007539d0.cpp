#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00733790]
void SetupCallbackThread_00733790(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007496b0]
void RegisterMethods_007496b0(lua_State* L);
// src: GUESS (confidence: low) [0x006ed8c0]
void SetCallableMetatable_006ed8c0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007539d0]
int PushCallbackTable_007539d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00733790(L, lua_gettop(L));
    RegisterMethods_007496b0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ed8c0(L);
    return 1;
}
