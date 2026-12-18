#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00733830]
void SetupCallbackThread_00733830(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007497c0]
void RegisterMethods_007497c0(lua_State* L);
// src: GUESS (confidence: low) [0x006ed950]
void SetCallableMetatable_006ed950(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753a10]
int PushCallbackTable_00753a10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00733830(L, lua_gettop(L));
    RegisterMethods_007497c0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ed950(L);
    return 1;
}
