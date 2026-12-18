#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00736850]
void SetupCallbackThread_00736850(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074cce0]
void RegisterMethods_0074cce0(lua_State* L);
// src: GUESS (confidence: low) [0x006efb10]
void SetCallableMetatable_006efb10(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754690]
int Lua_SerialEventCityDestroyed_00754690(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00736850(L, lua_gettop(L));
    RegisterMethods_0074cce0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006efb10(L);
    return 1;
}
