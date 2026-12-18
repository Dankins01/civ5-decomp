#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00743a90]
void SetupCallbackThread_00743a90(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00743b30]
void RegisterMethods_00743b30(lua_State* L);
// src: GUESS (confidence: low) [0x006f64d0]
void SetCallableMetatable_006f64d0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00749010]
int Lua_Func_00749010(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00743a90(L, lua_gettop(L));
    RegisterMethods_00743b30(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f64d0(L);
    return 1;
}
