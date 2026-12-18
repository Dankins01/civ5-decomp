// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073be40]
void SetupCallbackThread_0073be40(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073bee0]
void RegisterMethods_0073bee0(lua_State* L);
// src: GUESS (confidence: low) [0x006f3620]
void SetCallableMetatable_006f3620(lua_State* L);

// src: GUESS (confidence: low) [0x00747f10]
int Lua_MultiplayerConnectionComplete_00747f10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073be40(L, lua_gettop(L));
    RegisterMethods_0073bee0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3620(L);
    return 1;
}
