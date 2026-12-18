#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00736490]
void SetupCallbackThread_00736490(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074c680]
void RegisterMethods_0074c680(lua_State* L);
// src: GUESS (confidence: low) [0x006ef7b0]
void SetCallableMetatable_006ef7b0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754510]
int Lua_SerialEventTerrainOverlayMod_00754510(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00736490(L, lua_gettop(L));
    RegisterMethods_0074c680(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef7b0(L);
    return 1;
}
