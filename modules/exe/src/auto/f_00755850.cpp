#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073afd0]
void SetupCallbackThread_0073afd0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00751850]
void RegisterMethods_00751850(lua_State* L);
// src: GUESS (confidence: low) [0x006f2c00]
void SetCallableMetatable_006f2c00(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755850]
int Lua_SerialEventEndTurnDirty_00755850(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073afd0(L, lua_gettop(L));
    RegisterMethods_00751850(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2c00(L);
    return 1;
}
