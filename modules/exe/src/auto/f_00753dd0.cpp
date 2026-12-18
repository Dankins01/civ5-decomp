#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007344f0]
void SetupCallbackThread_007344f0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074a7b0]
void RegisterMethods_0074a7b0(lua_State* L);
// src: GUESS (confidence: low) [0x006ee2e0]
void SetCallableMetatable_006ee2e0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753dd0]
int PushCallbackTable_00753dd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007344f0(L, lua_gettop(L));
    RegisterMethods_0074a7b0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee2e0(L);
    return 1;
}
