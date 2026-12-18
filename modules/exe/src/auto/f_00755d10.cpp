#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073e950]
void SetupCallbackThread_0073e950(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00752c90]
void RegisterMethods_00752c90(lua_State* L);
// src: GUESS (confidence: low) [0x006f45e0]
void SetCallableMetatable_006f45e0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755d10]
int Lua_OpenPlayerDealScreenEvent_00755d10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073e950(L, lua_gettop(L));
    RegisterMethods_00752c90(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f45e0(L);
    return 1;
}
