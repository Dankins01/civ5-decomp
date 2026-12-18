#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735540]
void SetupCallbackThread_00735540(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074bad0]
void RegisterMethods_0074bad0(lua_State* L);
// src: GUESS (confidence: low) [0x006eeeb0]
void SetCallableMetatable_006eeeb0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754250]
int Lua_CameraStartRotatingCCW_00754250(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00735540(L, lua_gettop(L));
    RegisterMethods_0074bad0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006eeeb0(L);
    return 1;
}
