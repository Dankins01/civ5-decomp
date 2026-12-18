#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073ba10]
void SetupCallbackThread_0073ba10(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00752410]
void RegisterMethods_00752410(lua_State* L);
// src: GUESS (confidence: low) [0x006f3350]
void SetCallableMetatable_006f3350(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755b10]
int Lua_AdvisorDisplayHide_00755b10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073ba10(L, lua_gettop(L));
    RegisterMethods_00752410(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3350(L);
    return 1;
}
