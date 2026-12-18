#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073af20]
void SetupCallbackThread_0073af20(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00751740]
void RegisterMethods_00751740(lua_State* L);
// src: GUESS (confidence: low) [0x006f2b70]
void SetCallableMetatable_006f2b70(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755810]
int Lua_SerialEventResearchDirty_00755810(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073af20(L, lua_gettop(L));
    RegisterMethods_00751740(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2b70(L);
    return 1;
}
