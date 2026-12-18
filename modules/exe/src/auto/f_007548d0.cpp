#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737660]
void SetupCallbackThread_00737660(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074d670]
void RegisterMethods_0074d670(lua_State* L);
// src: GUESS (confidence: low) [0x006f02f0]
void SetCallableMetatable_006f02f0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007548d0]
int Lua_SerialEventRawResourceDestroyed_007548d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737660(L, lua_gettop(L));
    RegisterMethods_0074d670(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f02f0(L);
    return 1;
}
