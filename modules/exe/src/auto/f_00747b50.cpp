#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737190]
void SetupCallbackThread_00737190(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00737230]
void RegisterMethods_00737230(lua_State* L);
// src: GUESS (confidence: low) [0x006eff90]
void SetCallableMetatable_006eff90(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00747b50]
int Lua_SerialEventCityContinentChanged_00747b50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737190(L, lua_gettop(L));
    RegisterMethods_00737230(L);
    lua_settop(L, -2);
    SetCallableMetatable_006eff90(L);
    return 1;
}
