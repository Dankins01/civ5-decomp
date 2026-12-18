#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00734f00]
void SetupCallbackThread_00734f00(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074b030]
void RegisterMethods_0074b030(lua_State* L);
// src: GUESS (confidence: low) [0x006ee910]
void SetCallableMetatable_006ee910(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753fd0]
int Lua_SerialEventCameraStartMovingForward_00753fd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00734f00(L, lua_gettop(L));
    RegisterMethods_0074b030(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee910(L);
    return 1;
}
