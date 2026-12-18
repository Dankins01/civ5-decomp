#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00734c80]
void SetupCallbackThread_00734c80(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074abf0]
void RegisterMethods_0074abf0(lua_State* L);
// src: GUESS (confidence: low) [0x006ee6d0]
void SetCallableMetatable_006ee6d0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753ed0]
int Lua_SerialEventCameraBack_00753ed0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00734c80(L, lua_gettop(L));
    RegisterMethods_0074abf0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee6d0(L);
    return 1;
}
