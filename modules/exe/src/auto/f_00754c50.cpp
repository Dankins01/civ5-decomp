#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007380e0]
void SetupCallbackThread_007380e0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074e550]
void RegisterMethods_0074e550(lua_State* L);
// src: GUESS (confidence: low) [0x006f0b60]
void SetCallableMetatable_006f0b60(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754c50]
int Lua_SerialEventUnitSetDamage_00754c50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007380e0(L, lua_gettop(L));
    RegisterMethods_0074e550(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0b60(L);
    return 1;
}
