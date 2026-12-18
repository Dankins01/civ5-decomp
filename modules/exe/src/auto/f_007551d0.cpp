#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00739200]
void SetupCallbackThread_00739200(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074fcb0]
void RegisterMethods_0074fcb0(lua_State* L);
// src: GUESS (confidence: low) [0x006f18e0]
void SetCallableMetatable_006f18e0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007551d0]
int Lua_SerialEventGameMessagePopupShown_007551d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00739200(L, lua_gettop(L));
    RegisterMethods_0074fcb0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f18e0(L);
    return 1;
}
