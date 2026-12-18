#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073d950]
void SetupCallbackThread_0073d950(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073d9f0]
void RegisterMethods_0073d9f0(lua_State* L);
// src: GUESS (confidence: low) [0x006f3f20]
void SetCallableMetatable_006f3f20(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748310]
int Lua_MultiplayerGameLastPlayer_00748310(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073d950(L, lua_gettop(L));
    RegisterMethods_0073d9f0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3f20(L);
    return 1;
}
