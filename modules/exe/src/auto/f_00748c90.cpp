#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007421a0]
void SetupCallbackThread_007421a0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00742240]
void RegisterMethods_00742240(lua_State* L);
// src: GUESS (confidence: low) [0x006f5bd0]
void SetCallableMetatable_006f5bd0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748c90]
int Lua_Func_00748c90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007421a0(L, lua_gettop(L));
    RegisterMethods_00742240(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5bd0(L);
    return 1;
}
