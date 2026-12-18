#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00733970]
void SetupCallbackThread_00733970(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007499e0]
void RegisterMethods_007499e0(lua_State* L);
// src: GUESS (confidence: low) [0x006eda70]
void SetCallableMetatable_006eda70(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753a90]
int PushCallbackTable_00753a90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00733970(L, lua_gettop(L));
    RegisterMethods_007499e0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006eda70(L);
    return 1;
}
