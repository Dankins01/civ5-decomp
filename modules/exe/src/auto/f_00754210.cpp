// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007354a0]
void SetupCallbackThread_00664ca0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074b9c0]
void RegisterMethods_0074b9c0(lua_State* L);
// src: GUESS (confidence: low) [0x006eee20]
void SetupCallMetatable_00493f00(lua_State* L);

// src: GUESS (confidence: low) [0x00754210]
int Lua_CameraStopRotatingCW_00754210(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00664ca0(L, lua_gettop(L));
    RegisterMethods_0074b9c0(L);
    lua_settop(L, -2);
    SetupCallMetatable_00493f00(L);
    return 1;
}
