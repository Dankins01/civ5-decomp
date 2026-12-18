#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073a7a0]
void SetupCallbackThread_0073a7a0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00750a80]
void RegisterMethods_00750a80(lua_State* L);
// src: GUESS (confidence: low) [0x006f24b0]
void SetCallableMetatable_006f24b0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755510]
int Lua_NotifyAILeaderInGame_00755510(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073a7a0(L, lua_gettop(L));
    RegisterMethods_00750a80(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f24b0(L);
    return 1;
}
