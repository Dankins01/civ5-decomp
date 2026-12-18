// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735220]
void SetupCallbackThread_00735220(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074b580]
void RegisterEventMethods_0074b580(lua_State* L);
// src: GUESS (confidence: low) [0x006eebe0]
void SetCallableMetatable_006eebe0(lua_State* L);

// src: GUESS (confidence: low) [0x00754110]
int Lua_SerialEventCameraRight_00754110(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00735220(L, lua_gettop(L));
    RegisterEventMethods_0074b580(L);
    lua_settop(L, -2);
    SetCallableMetatable_006eebe0(L);
    return 1;
}
