#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073f770]
void SetupCallbackThread_0073f770(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073f810]
void RegisterMethods_0073f810(lua_State* L);
// src: GUESS (confidence: low) [0x006f4dc0]
void SetCallableMetatable_006f4dc0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748650]
int Lua_Func_00748650(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073f770(L, lua_gettop(L));
    RegisterMethods_0073f810(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4dc0(L);
    return 1;
}
