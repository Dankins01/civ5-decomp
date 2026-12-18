#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737b60]
void SetupCallbackThread_00737b60(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074def0]
void RegisterMethods_0074def0(lua_State* L);
// src: GUESS (confidence: low) [0x006f0770]
void SetCallableMetatable_006f0770(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754ad0]
int Lua_SerialEventForestRemoved_00754ad0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737b60(L, lua_gettop(L));
    RegisterMethods_0074def0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0770(L);
    return 1;
}
