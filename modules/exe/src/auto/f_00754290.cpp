#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007355e0]
void SetupCallbackThread_007355e0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074bbe0]
void RegisterMethods_0074bbe0(lua_State* L);
// src: GUESS (confidence: low) [0x006eef40]
void SetCallableMetatable_006eef40(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754290]
int Lua_CameraStopRotatingCCW_00754290(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007355e0(L, lua_gettop(L));
    RegisterMethods_0074bbe0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006eef40(L);
    return 1;
}
