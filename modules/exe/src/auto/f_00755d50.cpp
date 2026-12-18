#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073e9f0]
void SetupCallbackThread_0073e9f0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00752da0]
void RegisterMethods_00752da0(lua_State* L);
// src: GUESS (confidence: low) [0x006f4670]
void SetCallableMetatable_006f4670(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755d50]
int Lua_OpenInfoCorner_00755d50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073e9f0(L, lua_gettop(L));
    RegisterMethods_00752da0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4670(L);
    return 1;
}
