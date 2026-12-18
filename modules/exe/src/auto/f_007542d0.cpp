#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735680]
void SetupCallbackThread_00735680(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074bcf0]
void RegisterMethods_0074bcf0(lua_State* L);
// src: GUESS (confidence: low) [0x006eefd0]
void SetCallableMetatable_006eefd0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007542d0]
int Lua_CameraStartPitchingUp_007542d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00735680(L, lua_gettop(L));
    RegisterMethods_0074bcf0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006eefd0(L);
    return 1;
}
