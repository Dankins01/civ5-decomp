#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00743070]
void SetupCallbackThread_00743070(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00743110]
void RegisterMethods_00743110(lua_State* L);
// src: GUESS (confidence: low) [0x006f6170]
void SetCallableMetatable_006f6170(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748e90]
int Lua_Func_00748e90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00743070(L, lua_gettop(L));
    RegisterMethods_00743110(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f6170(L);
    return 1;
}
