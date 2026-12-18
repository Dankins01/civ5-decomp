#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007392a0]
void SetupCallbackThread_007392a0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074fdc0]
void RegisterMethods_0074fdc0(lua_State* L);
// src: GUESS (confidence: low) [0x006f1970]
void SetCallableMetatable_006f1970(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755210]
int Lua_SerialEventGameMessagePopupProcessed_00755210(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007392a0(L, lua_gettop(L));
    RegisterMethods_0074fdc0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1970(L);
    return 1;
}
