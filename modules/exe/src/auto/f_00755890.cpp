#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073b070]
void SetupCallbackThread_0073b070(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00751960]
void RegisterMethods_00751960(lua_State* L);
// src: GUESS (confidence: low) [0x006f2c90]
void SetCallableMetatable_006f2c90(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755890]
int Lua_SerialEventScoreDirty_00755890(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073b070(L, lua_gettop(L));
    RegisterMethods_00751960(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2c90(L);
    return 1;
}
