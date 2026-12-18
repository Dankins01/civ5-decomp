// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073b610]
void SetupCallbackThread_0073b610(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073b6b0]
void RegisterMethods_0073b6b0(lua_State* L);
// src: GUESS (confidence: low) [0x006f31a0]
void SetCallableMetatable_006f31a0(lua_State* L);

// src: GUESS (confidence: low) [0x00747e50]
int Lua_SpawnArrowEvent_00747e50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073b610(L, lua_gettop(L));
    RegisterMethods_0073b6b0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f31a0(L);
    return 1;
}
