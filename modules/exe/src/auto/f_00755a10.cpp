#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073b430]
void SetupCallbackThread_0073b430(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00751fd0]
void RegisterMethods_00751fd0(lua_State* L);
// src: GUESS (confidence: low) [0x006f2ff0]
void SetCallableMetatable_006f2ff0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755a10]
int Lua_ClearDiplomacyTradeTable_00755a10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073b430(L, lua_gettop(L));
    RegisterMethods_00751fd0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2ff0(L);
    return 1;
}
