#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735860]
void SetupCallbackThread_00735860(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074c020]
void RegisterMethods_0074c020(lua_State* L);
// src: GUESS (confidence: low) [0x006ef180]
void SetCallableMetatable_006ef180(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754390]
int Lua_CameraStopPitchingDown_00754390(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00735860(L, lua_gettop(L));
    RegisterMethods_0074c020(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef180(L);
    return 1;
}
