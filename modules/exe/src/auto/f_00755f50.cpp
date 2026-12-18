#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00742f20]
void SetupCallbackThread_00742f20(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00753630]
void RegisterMethods_00753630(lua_State* L);
// src: GUESS (confidence: low) [0x006f6050]
void SetCallableMetatable_006f6050(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755f50]
int Lua_Func_00755f50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00742f20(L, lua_gettop(L));
    RegisterMethods_00753630(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f6050(L);
    return 1;
}
