#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073bab0]
void SetupCallbackThread_0073bab0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00752520]
void RegisterMethods_00752520(lua_State* L);
// src: GUESS (confidence: low) [0x006f33e0]
void SetCallableMetatable_006f33e0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755b50]
int Lua_EndGameShow_00755b50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073bab0(L, lua_gettop(L));
    RegisterMethods_00752520(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f33e0(L);
    return 1;
}
