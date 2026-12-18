#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737480]
void SetupCallbackThread_00737480(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074d340]
void RegisterMethods_0074d340(lua_State* L);
// src: GUESS (confidence: low) [0x006f0140]
void SetCallableMetatable_006f0140(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754810]
int Lua_SerialEventFeatureCreated_00754810(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737480(L, lua_gettop(L));
    RegisterMethods_0074d340(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0140(L);
    return 1;
}
