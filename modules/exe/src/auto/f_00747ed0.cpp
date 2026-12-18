// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073bbf0]
void SetupCallbackThread_0073bbf0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073bc90]
void RegisterMethods_0073bc90(lua_State* L);
// src: GUESS (confidence: low) [0x006f3500]
void SetCallableMetatable_006f3500(lua_State* L);

// src: GUESS (confidence: low) [0x00747ed0]
int Lua_EndTurnTimerUpdate_00747ed0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073bbf0(L, lua_gettop(L));
    RegisterMethods_0073bc90(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3500(L);
    return 1;
}
