#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073fad0]
void SetupCallbackThread_0073fad0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073fb70]
void RegisterMethods_0073fb70(lua_State* L);
// src: GUESS (confidence: low) [0x006f4ee0]
void SetCallableMetatable_006f4ee0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007486d0]
int Lua_Func_007486d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073fad0(L, lua_gettop(L));
    RegisterMethods_0073fb70(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4ee0(L);
    return 1;
}
