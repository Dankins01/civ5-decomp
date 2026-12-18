#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00734270]
void SetupCallbackThread_00734270(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074a370]
void RegisterMethods_0074a370(lua_State* L);
// src: GUESS (confidence: low) [0x006ee0a0]
void SetCallableMetatable_006ee0a0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753cd0]
int PushCallbackTable_00753cd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00734270(L, lua_gettop(L));
    RegisterMethods_0074a370(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee0a0(L);
    return 1;
}
