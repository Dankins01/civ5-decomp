// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073fc80]
void SetupCallbackThread_0053ced0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073fd20]
void RegisterMethods_0073fd20(lua_State* L);
// src: GUESS (confidence: low) [0x006f4f70]
void SetupCallMetatable_0064c9e0(lua_State* L);

// src: GUESS (confidence: low) [0x00748710]
int Lua_Func_00748710(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0053ced0(L, lua_gettop(L));
    RegisterMethods_0073fd20(L);
    lua_settop(L, -2);
    SetupCallMetatable_0064c9e0(L);
    return 1;
}
