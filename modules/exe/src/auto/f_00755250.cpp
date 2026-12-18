#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007396a0]
void SetupCallbackThread_007396a0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074fed0]
void RegisterMethods_0074fed0(lua_State* L);
// src: GUESS (confidence: low) [0x006f1b20]
void SetCallableMetatable_006f1b20(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755250]
int Lua_HexFOWStateChanged_00755250(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007396a0(L, lua_gettop(L));
    RegisterMethods_0074fed0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1b20(L);
    return 1;
}
