#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735720]
void SetupCallbackThread_00735720(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074be00]
void RegisterMethods_0074be00(lua_State* L);
// src: GUESS (confidence: low) [0x006ef060]
void SetCallableMetatable_006ef060(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754310]
int Lua_CameraStopPitchingUp_00754310(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00735720(L, lua_gettop(L));
    RegisterMethods_0074be00(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef060(L);
    return 1;
}
