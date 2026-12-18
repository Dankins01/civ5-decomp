#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00740340]
void SetupCallbackThread_00740340(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007403e0]
void RegisterMethods_007403e0(lua_State* L);
// src: GUESS (confidence: low) [0x006f51b0]
void SetCallableMetatable_006f51b0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748810]
int Lua_Func_00748810(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00740340(L, lua_gettop(L));
    RegisterMethods_007403e0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f51b0(L);
    return 1;
}
