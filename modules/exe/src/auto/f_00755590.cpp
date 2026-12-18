#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073a8e0]
void SetupCallbackThread_0073a8e0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00750ca0]
void RegisterMethods_00750ca0(lua_State* L);
// src: GUESS (confidence: low) [0x006f25d0]
void SetCallableMetatable_006f25d0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755590]
int Lua_TeamMet_00755590(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073a8e0(L, lua_gettop(L));
    RegisterMethods_00750ca0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f25d0(L);
    return 1;
}
