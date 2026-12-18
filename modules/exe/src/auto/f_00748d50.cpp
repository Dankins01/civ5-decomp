#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007426b0]
void SetupCallbackThread_007426b0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00742750]
void RegisterMethods_00742750(lua_State* L);
// src: GUESS (confidence: low) [0x006f5d80]
void SetCallableMetatable_006f5d80(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748d50]
int Lua_Func_00748d50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007426b0(L, lua_gettop(L));
    RegisterMethods_00742750(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5d80(L);
    return 1;
}
