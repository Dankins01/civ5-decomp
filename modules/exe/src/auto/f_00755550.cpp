#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073a840]
void SetupCallbackThread_0073a840(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00750b90]
void RegisterMethods_00750b90(lua_State* L);
// src: GUESS (confidence: low) [0x006f2540]
void SetCallableMetatable_006f2540(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755550]
int Lua_AILeaderMessage_00755550(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073a840(L, lua_gettop(L));
    RegisterMethods_00750b90(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2540(L);
    return 1;
}
