#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00736530]
void SetupCallbackThread_00736530(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074c790]
void RegisterMethods_0074c790(lua_State* L);
// src: GUESS (confidence: low) [0x006ef840]
void SetCallableMetatable_006ef840(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754550]
int Lua_SerialEventTerrainDecalCreated_00754550(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00736530(L, lua_gettop(L));
    RegisterMethods_0074c790(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef840(L);
    return 1;
}
