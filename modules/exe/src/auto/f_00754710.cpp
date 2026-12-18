#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00736990]
void SetupCallbackThread_00736990(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074cf00]
void RegisterMethods_0074cf00(lua_State* L);
// src: GUESS (confidence: low) [0x006efc30]
void SetCallableMetatable_006efc30(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754710]
int Lua_SerialEventCityPopulationChanged_00754710(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00736990(L, lua_gettop(L));
    RegisterMethods_0074cf00(L);
    lua_settop(L, -2);
    SetCallableMetatable_006efc30(L);
    return 1;
}
