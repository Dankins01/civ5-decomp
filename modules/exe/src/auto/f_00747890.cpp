#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00734740]
void SetupCallbackThread_00734740(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007347e0]
void RegisterMethods_007347e0(lua_State* L);
// src: GUESS (confidence: low) [0x006ee400]
void SetCallableMetatable_006ee400(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00747890]
int Lua_SerialEventHexDeSelected_00747890(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00734740(L, lua_gettop(L));
    RegisterMethods_007347e0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee400(L);
    return 1;
}
