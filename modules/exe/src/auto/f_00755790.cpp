#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073ade0]
void SetupCallbackThread_0073ade0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00751520]
void RegisterMethods_00751520(lua_State* L);
// src: GUESS (confidence: low) [0x006f2a50]
void SetCallableMetatable_006f2a50(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755790]
int Lua_SerialEventGameDataDirty_00755790(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073ade0(L, lua_gettop(L));
    RegisterMethods_00751520(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2a50(L);
    return 1;
}
