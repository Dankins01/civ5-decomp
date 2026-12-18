// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073a440]
void SetupCallbackThread_0073a440(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073a4e0]
void RegisterMethods_0073a4e0(lua_State* L);
// src: GUESS (confidence: low) [0x006f2390]
void SetCallableMetatable_006f2390(lua_State* L);

// src: GUESS (confidence: low) [0x00747dd0]
int Lua_UIPathFinderUpdate_00747dd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073a440(L, lua_gettop(L));
    RegisterMethods_0073a4e0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2390(L);
    return 1;
}
