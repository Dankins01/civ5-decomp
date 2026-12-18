#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073cf20]
void SetupCallbackThread_0073cf20(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073cfd0]
void RegisterMethods_0073cfd0(lua_State* L);
// src: GUESS (confidence: low) [0x006f3bc0]
void SetCallableMetatable_006f3bc0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748190]
int Lua_MultiplayerGameListClear_00748190(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073cf20(L, lua_gettop(L));
    RegisterMethods_0073cfd0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3bc0(L);
    return 1;
}
