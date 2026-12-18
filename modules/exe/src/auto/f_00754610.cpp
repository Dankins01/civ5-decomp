#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00736710]
void SetupCallbackThread_00736710(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074cac0]
void RegisterMethods_0074cac0(lua_State* L);
// src: GUESS (confidence: low) [0x006ef9f0]
void SetCallableMetatable_006ef9f0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754610]
int Lua_CityRuinsCreated_00754610(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00736710(L, lua_gettop(L));
    RegisterMethods_0074cac0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef9f0(L);
    return 1;
}
