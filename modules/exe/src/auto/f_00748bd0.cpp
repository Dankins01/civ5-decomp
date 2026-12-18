#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00741c90]
void SetupCallbackThread_00741c90(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00741d30]
void RegisterMethods_00741d30(lua_State* L);
// src: GUESS (confidence: low) [0x006f5a20]
void SetCallableMetatable_006f5a20(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748bd0]
int Lua_Func_00748bd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00741c90(L, lua_gettop(L));
    RegisterMethods_00741d30(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5a20(L);
    return 1;
}
