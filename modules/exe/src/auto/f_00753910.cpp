#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007335b0]
void SetupCallbackThread_007335b0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00749380]
void RegisterMethods_00749380(lua_State* L);
// src: GUESS (confidence: low) [0x006ed710]
void SetCallableMetatable_006ed710(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753910]
int PushCallbackTable_00753910(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007335b0(L, lua_gettop(L));
    RegisterMethods_00749380(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ed710(L);
    return 1;
}
