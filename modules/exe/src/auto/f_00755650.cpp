#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073aac0]
void SetupCallbackThread_0073aac0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00750fd0]
void RegisterMethods_00750fd0(lua_State* L);
// src: GUESS (confidence: low) [0x006f2780]
void SetCallableMetatable_006f2780(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755650]
int Lua_SerialEventCityInfoDirty_00755650(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073aac0(L, lua_gettop(L));
    RegisterMethods_00750fd0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2780(L);
    return 1;
}
