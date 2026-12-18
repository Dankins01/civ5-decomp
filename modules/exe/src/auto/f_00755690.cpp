#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073ab60]
void SetupCallbackThread_0073ab60(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007510e0]
void RegisterMethods_007510e0(lua_State* L);
// src: GUESS (confidence: low) [0x006f2810]
void SetCallableMetatable_006f2810(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755690]
int Lua_SerialEventCityHexHighlightDirty_00755690(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073ab60(L, lua_gettop(L));
    RegisterMethods_007510e0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2810(L);
    return 1;
}
