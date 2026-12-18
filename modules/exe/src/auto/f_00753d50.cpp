#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007343b0]
void SetupCallbackThread_007343b0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074a590]
void RegisterMethods_0074a590(lua_State* L);
// src: GUESS (confidence: low) [0x006ee1c0]
void SetCallableMetatable_006ee1c0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753d50]
int PushCallbackTable_00753d50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007343b0(L, lua_gettop(L));
    RegisterMethods_0074a590(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee1c0(L);
    return 1;
}
