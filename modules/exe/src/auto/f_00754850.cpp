#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737520]
void SetupCallbackThread_00737520(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074d450]
void RegisterMethods_0074d450(lua_State* L);
// src: GUESS (confidence: low) [0x006f01d0]
void SetCallableMetatable_006f01d0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754850]
int Lua_SerialEventFeatureDestroyed_00754850(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737520(L, lua_gettop(L));
    RegisterMethods_0074d450(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f01d0(L);
    return 1;
}
