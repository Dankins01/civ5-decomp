#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00740d60]
void SetupCallbackThread_00740d60(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00740e00]
void RegisterMethods_00740e00(lua_State* L);
// src: GUESS (confidence: low) [0x006f5510]
void SetCallableMetatable_006f5510(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748990]
int Lua_Func_00748990(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00740d60(L, lua_gettop(L));
    RegisterMethods_00740e00(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5510(L);
    return 1;
}
