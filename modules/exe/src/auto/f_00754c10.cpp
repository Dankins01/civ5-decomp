#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737e80]
void SetupCallbackThread_00737e80(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074e440]
void RegisterMethods_0074e440(lua_State* L);
// src: GUESS (confidence: low) [0x006f0a40]
void SetCallableMetatable_006f0a40(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754c10]
int Lua_UnitVisibilityChanged_00754c10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737e80(L, lua_gettop(L));
    RegisterMethods_0074e440(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0a40(L);
    return 1;
}
