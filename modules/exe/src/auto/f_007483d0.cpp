#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073df00]
void SetupCallbackThread_0073df00(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073dfa0]
void RegisterMethods_0073dfa0(lua_State* L);
// src: GUESS (confidence: low) [0x006f4160]
void SetCallableMetatable_006f4160(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007483d0]
int Lua_MultiplayerGameHostMigration_007483d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073df00(L, lua_gettop(L));
    RegisterMethods_0073dfa0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4160(L);
    return 1;
}
