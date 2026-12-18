#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00733e70]
void SetupCallbackThread_00733e70(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074a260]
void RegisterMethods_0074a260(lua_State* L);
// src: GUESS (confidence: low) [0x006edef0]
void SetCallableMetatable_006edef0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753c90]
int PushCallbackTable_00753c90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00733e70(L, lua_gettop(L));
    RegisterMethods_0074a260(L);
    lua_settop(L, -2);
    SetCallableMetatable_006edef0(L);
    return 1;
}
