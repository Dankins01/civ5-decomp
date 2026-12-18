// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738e00]
void SetupCallbackThread_0057e2d0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00738ea0]
void RegisterMethods_00738ea0(lua_State* L);
// src: GUESS (confidence: low) [0x006f1730]
void SetupCallMetatable_00622f80(lua_State* L);

// src: GUESS (confidence: low) [0x00747bd0]
int Lua_SerialEventLeaderToggleDebugCam_00747bd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0057e2d0(L, lua_gettop(L));
    RegisterMethods_00738ea0(L);
    lua_settop(L, -2);
    SetupCallMetatable_00622f80(L);
    return 1;
}
