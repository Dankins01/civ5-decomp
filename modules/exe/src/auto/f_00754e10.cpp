#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738540]
void SetupCallbackThread_00738540(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074ecc0]
void RegisterMethods_0074ecc0(lua_State* L);
// src: GUESS (confidence: low) [0x006f0f50]
void SetCallableMetatable_006f0f50(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754e10]
int Lua_SerialEventUnitMove_00754e10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738540(L, lua_gettop(L));
    RegisterMethods_0074ecc0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0f50(L);
    return 1;
}
