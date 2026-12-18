#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737840]
void SetupCallbackThread_00737840(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074d9a0]
void RegisterMethods_0074d9a0(lua_State* L);
// src: GUESS (confidence: low) [0x006f04a0]
void SetCallableMetatable_006f04a0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754990]
int Lua_SerialEventImprovementCreated_00754990(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737840(L, lua_gettop(L));
    RegisterMethods_0074d9a0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f04a0(L);
    return 1;
}
