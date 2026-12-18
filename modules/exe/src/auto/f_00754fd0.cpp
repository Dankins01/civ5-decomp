#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007389a0]
void SetupCallbackThread_007389a0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074f430]
void RegisterMethods_0074f430(lua_State* L);
// src: GUESS (confidence: low) [0x006f1340]
void SetCallableMetatable_006f1340(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754fd0]
int Lua_GoldenAgeEnded_00754fd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007389a0(L, lua_gettop(L));
    RegisterMethods_0074f430(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1340(L);
    return 1;
}
