#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007357c0]
void SetupCallbackThread_007357c0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074bf10]
void RegisterMethods_0074bf10(lua_State* L);
// src: GUESS (confidence: low) [0x006ef0f0]
void SetCallableMetatable_006ef0f0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754350]
int Lua_CameraStartPitchingDown_00754350(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007357c0(L, lua_gettop(L));
    RegisterMethods_0074bf10(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef0f0(L);
    return 1;
}
