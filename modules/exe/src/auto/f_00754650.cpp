#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007367b0]
void SetupCallbackThread_007367b0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074cbd0]
void RegisterMethods_0074cbd0(lua_State* L);
// src: GUESS (confidence: low) [0x006efa80]
void SetCallableMetatable_006efa80(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754650]
int Lua_SerialEventCityCaptured_00754650(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007367b0(L, lua_gettop(L));
    RegisterMethods_0074cbd0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006efa80(L);
    return 1;
}
