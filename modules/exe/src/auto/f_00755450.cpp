#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00739f00]
void SetupCallbackThread_00739f00(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00750750]
void RegisterMethods_00750750(lua_State* L);
// src: GUESS (confidence: low) [0x006f20c0]
void SetCallableMetatable_006f20c0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755450]
int Lua_RemotePlayerTurnStart_00755450(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00739f00(L, lua_gettop(L));
    RegisterMethods_00750750(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f20c0(L);
    return 1;
}
