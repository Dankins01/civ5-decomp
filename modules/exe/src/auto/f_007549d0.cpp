#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007378e0]
void SetupCallbackThread_007378e0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074dab0]
void RegisterMethods_0074dab0(lua_State* L);
// src: GUESS (confidence: low) [0x006f0530]
void SetCallableMetatable_006f0530(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007549d0]
int Lua_SerialEventImprovementDestroyed_007549d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007378e0(L, lua_gettop(L));
    RegisterMethods_0074dab0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0530(L);
    return 1;
}
