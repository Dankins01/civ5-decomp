#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00739990]
void SetupCallbackThread_00739990(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007500f0]
void RegisterMethods_007500f0(lua_State* L);
// src: GUESS (confidence: low) [0x006f1cd0]
void SetCallableMetatable_006f1cd0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007552d0]
int Lua_HexYieldMightHaveChanged_007552d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00739990(L, lua_gettop(L));
    RegisterMethods_007500f0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1cd0(L);
    return 1;
}
