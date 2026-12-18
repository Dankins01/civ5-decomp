#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073e700]
void SetupCallbackThread_0073e700(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00752b80]
void RegisterMethods_00752b80(lua_State* L);
// src: GUESS (confidence: low) [0x006f44c0]
void SetCallableMetatable_006f44c0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755cd0]
int Lua_GameplaySetActivePlayer_00755cd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073e700(L, lua_gettop(L));
    RegisterMethods_00752b80(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f44c0(L);
    return 1;
}
