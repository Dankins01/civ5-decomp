#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737c00]
void SetupCallbackThread_00737c00(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074e000]
void RegisterMethods_0074e000(lua_State* L);
// src: GUESS (confidence: low) [0x006f0800]
void SetCallableMetatable_006f0800(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754b10]
int Lua_SerialEventJungleCreated_00754b10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737c00(L, lua_gettop(L));
    RegisterMethods_0074e000(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0800(L);
    return 1;
}
