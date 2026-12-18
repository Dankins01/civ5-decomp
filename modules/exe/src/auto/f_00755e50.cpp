#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073ee20]
void SetupCallbackThread_0073ee20(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007531f0]
void RegisterMethods_007531f0(lua_State* L);
// src: GUESS (confidence: low) [0x006f4940]
void SetCallableMetatable_006f4940(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755e50]
int Lua_GenericWorldAnchor_00755e50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073ee20(L, lua_gettop(L));
    RegisterMethods_007531f0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4940(L);
    return 1;
}
