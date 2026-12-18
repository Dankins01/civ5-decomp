#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00734d20]
void SetupCallbackThread_00734d20(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074ad00]
void RegisterMethods_0074ad00(lua_State* L);
// src: GUESS (confidence: low) [0x006ee760]
void SetCallableMetatable_006ee760(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753f10]
int Lua_SerialEventCameraStartMovingBack_00753f10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00734d20(L, lua_gettop(L));
    RegisterMethods_0074ad00(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee760(L);
    return 1;
}
