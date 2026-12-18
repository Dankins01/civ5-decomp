#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073d290]
void SetupCallbackThread_0073d290(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073d330]
void RegisterMethods_0073d330(lua_State* L);
// src: GUESS (confidence: low) [0x006f3ce0]
void SetCallableMetatable_006f3ce0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748210]
int Lua_MultiplayerGameListComplete_00748210(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073d290(L, lua_gettop(L));
    RegisterMethods_0073d330(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3ce0(L);
    return 1;
}
