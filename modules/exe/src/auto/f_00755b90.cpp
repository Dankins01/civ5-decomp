#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073bb50]
void SetupCallbackThread_0073bb50(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00752630]
void RegisterMethods_00752630(lua_State* L);
// src: GUESS (confidence: low) [0x006f3470]
void SetCallableMetatable_006f3470(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755b90]
int Lua_TaskListUpdate_00755b90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073bb50(L, lua_gettop(L));
    RegisterMethods_00752630(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3470(L);
    return 1;
}
