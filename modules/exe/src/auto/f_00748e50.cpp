#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00742d70]
void SetupCallbackThread_00742d70(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00742e10]
void RegisterMethods_00742e10(lua_State* L);
// src: GUESS (confidence: low) [0x006f5fc0]
void SetCallableMetatable_006f5fc0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748e50]
int Lua_Func_00748e50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00742d70(L, lua_gettop(L));
    RegisterMethods_00742e10(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5fc0(L);
    return 1;
}
