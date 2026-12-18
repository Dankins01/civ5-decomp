#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737ca0]
void SetupCallbackThread_00737ca0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074e110]
void RegisterMethods_0074e110(lua_State* L);
// src: GUESS (confidence: low) [0x006f0890]
void SetCallableMetatable_006f0890(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754b50]
int Lua_SerialEventJungleRemoved_00754b50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737ca0(L, lua_gettop(L));
    RegisterMethods_0074e110(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0890(L);
    return 1;
}
