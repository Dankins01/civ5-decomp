#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737d40]
void SetupCallbackThread_00737d40(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074e220]
void RegisterMethods_0074e220(lua_State* L);
// src: GUESS (confidence: low) [0x006f0920]
void SetCallableMetatable_006f0920(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754b90]
int Lua_SerialEventUnitCreated_00754b90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737d40(L, lua_gettop(L));
    RegisterMethods_0074e220(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0920(L);
    return 1;
}
