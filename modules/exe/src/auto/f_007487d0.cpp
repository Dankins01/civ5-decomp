#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00740190]
void SetupCallbackThread_00740190(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00740230]
void RegisterMethods_00740230(lua_State* L);
// src: GUESS (confidence: low) [0x006f5120]
void SetCallableMetatable_006f5120(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007487d0]
int Lua_Func_007487d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00740190(L, lua_gettop(L));
    RegisterMethods_00740230(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5120(L);
    return 1;
}
