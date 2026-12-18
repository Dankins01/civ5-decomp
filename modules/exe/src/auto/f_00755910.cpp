#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073b1b0]
void SetupCallbackThread_0073b1b0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00751b80]
void RegisterMethods_00751b80(lua_State* L);
// src: GUESS (confidence: low) [0x006f2db0]
void SetCallableMetatable_006f2db0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755910]
int Lua_SerialEventLeagueScreenDirty_00755910(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073b1b0(L, lua_gettop(L));
    RegisterMethods_00751b80(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2db0(L);
    return 1;
}
