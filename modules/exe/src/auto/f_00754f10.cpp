#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007387c0]
void SetupCallbackThread_007387c0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074f100]
void RegisterMethods_0074f100(lua_State* L);
// src: GUESS (confidence: low) [0x006f1190]
void SetCallableMetatable_006f1190(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754f10]
int Lua_UnitSelectionChanged_00754f10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007387c0(L, lua_gettop(L));
    RegisterMethods_0074f100(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1190(L);
    return 1;
}
