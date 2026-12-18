#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073dd50]
void SetupCallbackThread_0073dd50(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073ddf0]
void RegisterMethods_0073ddf0(lua_State* L);
// src: GUESS (confidence: low) [0x006f40d0]
void SetCallableMetatable_006f40d0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748390]
int Lua_MultiplayerGamePlayerDisconnected_00748390(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073dd50(L, lua_gettop(L));
    RegisterMethods_0073ddf0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f40d0(L);
    return 1;
}
