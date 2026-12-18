#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00734dc0]
void SetupCallbackThread_00734dc0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074ae10]
void RegisterMethods_0074ae10(lua_State* L);
// src: GUESS (confidence: low) [0x006ee7f0]
void SetCallableMetatable_006ee7f0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753f50]
int Lua_SerialEventCameraStopMovingBack_00753f50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00734dc0(L, lua_gettop(L));
    RegisterMethods_0074ae10(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee7f0(L);
    return 1;
}
