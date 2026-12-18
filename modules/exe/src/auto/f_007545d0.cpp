#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00736670]
void SetupCallbackThread_00736670(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074c9b0]
void RegisterMethods_0074c9b0(lua_State* L);
// src: GUESS (confidence: low) [0x006ef960]
void SetCallableMetatable_006ef960(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007545d0]
int Lua_SerialEventCityCreated_007545d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00736670(L, lua_gettop(L));
    RegisterMethods_0074c9b0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef960(L);
    return 1;
}
