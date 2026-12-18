#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007438e0]
void SetupCallbackThread_007438e0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00743980]
void RegisterMethods_00743980(lua_State* L);
// src: GUESS (confidence: low) [0x006f6440]
void SetCallableMetatable_006f6440(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748fd0]
int Lua_Func_00748fd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007438e0(L, lua_gettop(L));
    RegisterMethods_00743980(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f6440(L);
    return 1;
}
