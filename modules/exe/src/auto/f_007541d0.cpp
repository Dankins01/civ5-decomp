#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735400]
void SetupCallbackThread_00735400(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074b8b0]
void RegisterMethods_0074b8b0(lua_State* L);
// src: GUESS (confidence: low) [0x006eed90]
void SetCallableMetatable_006eed90(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007541d0]
int Lua_CameraStartRotatingCW_007541d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00735400(L, lua_gettop(L));
    RegisterMethods_0074b8b0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006eed90(L);
    return 1;
}
