#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073aca0]
void SetupCallbackThread_0073aca0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00751300]
void RegisterMethods_00751300(lua_State* L);
// src: GUESS (confidence: low) [0x006f2930]
void SetCallableMetatable_006f2930(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755710]
int Lua_SerialEventInfoPaneDirty_00755710(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073aca0(L, lua_gettop(L));
    RegisterMethods_00751300(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2930(L);
    return 1;
}
