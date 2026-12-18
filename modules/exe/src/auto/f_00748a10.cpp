#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007410c0]
void SetupCallbackThread_007410c0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00741160]
void RegisterMethods_00741160(lua_State* L);
// src: GUESS (confidence: low) [0x006f5630]
void SetCallableMetatable_006f5630(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748a10]
int Lua_Func_00748a10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007410c0(L, lua_gettop(L));
    RegisterMethods_00741160(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5630(L);
    return 1;
}
