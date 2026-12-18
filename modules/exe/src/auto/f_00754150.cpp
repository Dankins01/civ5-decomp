#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007352c0]
void SetupCallbackThread_007352c0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074b690]
void RegisterMethods_0074b690(lua_State* L);
// src: GUESS (confidence: low) [0x006eec70]
void SetCallableMetatable_006eec70(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754150]
int Lua_SerialEventCameraStartMovingRight_00754150(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007352c0(L, lua_gettop(L));
    RegisterMethods_0074b690(L);
    lua_settop(L, -2);
    SetCallableMetatable_006eec70(L);
    return 1;
}
