#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735a40]
void SetupCallbackThread_00735a40(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074c350]
void RegisterMethods_0074c350(lua_State* L);
// src: GUESS (confidence: low) [0x006ef330]
void SetCallableMetatable_006ef330(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754450]
int Lua_SerialEventCameraSetCenterAndZoom_00754450(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00735a40(L, lua_gettop(L));
    RegisterMethods_0074c350(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef330(L);
    return 1;
}
