#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007415d0]
void SetupCallbackThread_007415d0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00741670]
void RegisterMethods_00741670(lua_State* L);
// src: GUESS (confidence: low) [0x006f57e0]
void SetCallableMetatable_006f57e0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748ad0]
int Lua_Func_00748ad0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007415d0(L, lua_gettop(L));
    RegisterMethods_00741670(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f57e0(L);
    return 1;
}
