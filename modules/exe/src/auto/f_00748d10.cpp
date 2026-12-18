#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00742500]
void SetupCallbackThread_00742500(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007425a0]
void RegisterMethods_007425a0(lua_State* L);
// src: GUESS (confidence: low) [0x006f5cf0]
void SetCallableMetatable_006f5cf0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748d10]
int Lua_Func_00748d10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00742500(L, lua_gettop(L));
    RegisterMethods_007425a0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5cf0(L);
    return 1;
}
