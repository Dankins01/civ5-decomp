#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735040]
void SetupCallbackThread_00735040(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074b250]
void RegisterMethods_0074b250(lua_State* L);
// src: GUESS (confidence: low) [0x006eea30]
void SetCallableMetatable_006eea30(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754050]
int Lua_SerialEventCameraLeft_00754050(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00735040(L, lua_gettop(L));
    RegisterMethods_0074b250(L);
    lua_settop(L, -2);
    SetCallableMetatable_006eea30(L);
    return 1;
}
