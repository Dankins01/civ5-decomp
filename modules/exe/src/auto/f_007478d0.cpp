#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007348f0]
void SetupCallbackThread_007348f0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00734990]
void RegisterMethods_00734990(lua_State* L);
// src: GUESS (confidence: low) [0x006ee490]
void SetCallableMetatable_006ee490(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007478d0]
int Lua_SerialEventMouseOverHex_007478d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007348f0(L, lua_gettop(L));
    RegisterMethods_00734990(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee490(L);
    return 1;
}
