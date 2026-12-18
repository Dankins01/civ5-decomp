#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073f1c0]
void SetupCallbackThread_0073f1c0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00753520]
void RegisterMethods_00753520(lua_State* L);
// src: GUESS (confidence: low) [0x006f4b80]
void SetCallableMetatable_006f4b80(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755f10]
int Lua_NewGameTurn_00755f10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073f1c0(L, lua_gettop(L));
    RegisterMethods_00753520(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4b80(L);
    return 1;
}
