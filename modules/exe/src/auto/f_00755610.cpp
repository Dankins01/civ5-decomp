#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073aa20]
void SetupCallbackThread_0073aa20(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00750ec0]
void RegisterMethods_00750ec0(lua_State* L);
// src: GUESS (confidence: low) [0x006f26f0]
void SetCallableMetatable_006f26f0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755610]
int Lua_SerialEventCityScreenDirty_00755610(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073aa20(L, lua_gettop(L));
    RegisterMethods_00750ec0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f26f0(L);
    return 1;
}
