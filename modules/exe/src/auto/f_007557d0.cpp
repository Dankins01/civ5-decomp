#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073ae80]
void SetupCallbackThread_0073ae80(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00751630]
void RegisterMethods_00751630(lua_State* L);
// src: GUESS (confidence: low) [0x006f2ae0]
void SetCallableMetatable_006f2ae0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007557d0]
int Lua_SerialEventTurnTimerDirty_007557d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073ae80(L, lua_gettop(L));
    RegisterMethods_00751630(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2ae0(L);
    return 1;
}
