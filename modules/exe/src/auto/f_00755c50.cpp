#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073e5c0]
void SetupCallbackThread_0073e5c0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00752960]
void RegisterMethods_00752960(lua_State* L);
// src: GUESS (confidence: low) [0x006f43a0]
void SetCallableMetatable_006f43a0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755c50]
int Lua_SearchForPediaEntry_00755c50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073e5c0(L, lua_gettop(L));
    RegisterMethods_00752960(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f43a0(L);
    return 1;
}
