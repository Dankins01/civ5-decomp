#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00733f10]
void SetupCallbackThread_00733f10(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00733fb0]
void RegisterMethods_00733fb0(lua_State* L);
// src: GUESS (confidence: low) [0x006edf80]
void SetCallableMetatable_006edf80(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007477d0]
int PushCallbackTable_007477d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00733f10(L, lua_gettop(L));
    RegisterMethods_00733fb0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006edf80(L);
    return 1;
}
