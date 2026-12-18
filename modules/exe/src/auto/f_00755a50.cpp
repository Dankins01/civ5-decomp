#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073b4d0]
void SetupCallbackThread_0073b4d0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007520e0]
void RegisterMethods_007520e0(lua_State* L);
// src: GUESS (confidence: low) [0x006f3080]
void SetCallableMetatable_006f3080(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755a50]
int Lua_ShowMovementRange_00755a50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073b4d0(L, lua_gettop(L));
    RegisterMethods_007520e0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3080(L);
    return 1;
}
