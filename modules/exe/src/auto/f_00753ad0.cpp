#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00733a10]
void SetupCallbackThread_00733a10(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00749af0]
void RegisterMethods_00749af0(lua_State* L);
// src: GUESS (confidence: low) [0x006edb00]
void SetCallableMetatable_006edb00(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753ad0]
int PushCallbackTable_00753ad0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00733a10(L, lua_gettop(L));
    RegisterMethods_00749af0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006edb00(L);
    return 1;
}
