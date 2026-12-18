#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00736090]
void SetupCallbackThread_00736090(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074c570]
void RegisterMethods_0074c570(lua_State* L);
// src: GUESS (confidence: low) [0x006ef600]
void SetCallableMetatable_006ef600(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007544d0]
int Lua_SerialEventHexCultureChanged_007544d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00736090(L, lua_gettop(L));
    RegisterMethods_0074c570(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef600(L);
    return 1;
}
