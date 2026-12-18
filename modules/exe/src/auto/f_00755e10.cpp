#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073ebd0]
void SetupCallbackThread_0073ebd0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007530e0]
void RegisterMethods_007530e0(lua_State* L);
// src: GUESS (confidence: low) [0x006f4820]
void SetCallableMetatable_006f4820(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755e10]
int Lua_UnitMoveQueueChanged_00755e10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073ebd0(L, lua_gettop(L));
    RegisterMethods_007530e0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4820(L);
    return 1;
}
