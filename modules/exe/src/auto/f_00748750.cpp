#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073fe30]
void SetupCallbackThread_0073fe30(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073fed0]
void RegisterMethods_0073fed0(lua_State* L);
// src: GUESS (confidence: low) [0x006f5000]
void SetCallableMetatable_006f5000(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748750]
int Lua_Func_00748750(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073fe30(L, lua_gettop(L));
    RegisterMethods_0073fed0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5000(L);
    return 1;
}
