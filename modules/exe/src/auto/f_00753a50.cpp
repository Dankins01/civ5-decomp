#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007338d0]
void SetupCallbackThread_007338d0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007498d0]
void RegisterMethods_007498d0(lua_State* L);
// src: GUESS (confidence: low) [0x006ed9e0]
void SetCallableMetatable_006ed9e0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753a50]
int PushCallbackTable_00753a50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007338d0(L, lua_gettop(L));
    RegisterMethods_007498d0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ed9e0(L);
    return 1;
}
