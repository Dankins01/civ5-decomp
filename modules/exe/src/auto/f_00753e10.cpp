#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00734aa0]
void SetupCallbackThread_00734aa0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074a8c0]
void RegisterMethods_0074a8c0(lua_State* L);
// src: GUESS (confidence: low) [0x006ee520]
void SetCallableMetatable_006ee520(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753e10]
int Lua_SerialEventTest_00753e10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00734aa0(L, lua_gettop(L));
    RegisterMethods_0074a8c0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee520(L);
    return 1;
}
