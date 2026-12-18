#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073b2f0]
void SetupCallbackThread_0073b2f0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00751da0]
void RegisterMethods_00751da0(lua_State* L);
// src: GUESS (confidence: low) [0x006f2ed0]
void SetCallableMetatable_006f2ed0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755990]
int Lua_EndTurnBlockingChanged_00755990(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073b2f0(L, lua_gettop(L));
    RegisterMethods_00751da0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2ed0(L);
    return 1;
}
