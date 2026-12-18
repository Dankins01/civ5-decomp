// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735180]
void SetupCallbackThread_006a02a0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074b470]
void RegisterMethods_0074b470(lua_State* L);
// src: GUESS (confidence: low) [0x006eeb50]
void SetupCallMetatable_00676500(lua_State* L);

// src: GUESS (confidence: low) [0x007540d0]
int Lua_SerialEventCameraStopMovingLeft_007540d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_006a02a0(L, lua_gettop(L));
    RegisterMethods_0074b470(L);
    lua_settop(L, -2);
    SetupCallMetatable_00676500(L);
    return 1;
}
