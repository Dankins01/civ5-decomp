#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00734450]
void SetupCallbackThread_00734450(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074a6a0]
void RegisterMethods_0074a6a0(lua_State* L);
// src: GUESS (confidence: low) [0x006ee250]
void SetCallableMetatable_006ee250(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753d90]
int PushCallbackTable_00753d90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00734450(L, lua_gettop(L));
    RegisterMethods_0074a6a0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee250(L);
    return 1;
}
