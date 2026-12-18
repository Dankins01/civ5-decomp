#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00739fa0]
void SetupCallbackThread_00739fa0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00750860]
void RegisterMethods_00750860(lua_State* L);
// src: GUESS (confidence: low) [0x006f2150]
void SetCallableMetatable_006f2150(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755490]
int Lua_RemotePlayerTurnEnd_00755490(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00739fa0(L, lua_gettop(L));
    RegisterMethods_00750860(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2150(L);
    return 1;
}
