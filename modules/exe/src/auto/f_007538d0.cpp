#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00733510]
void SetupCallbackThread_00733510(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00749270]
void RegisterMethods_00749270(lua_State* L);
// src: GUESS (confidence: low) [0x006ed680]
void SetCallableMetatable_006ed680(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007538d0]
int PushCallbackTable_007538d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00733510(L, lua_gettop(L));
    RegisterMethods_00749270(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ed680(L);
    return 1;
}
