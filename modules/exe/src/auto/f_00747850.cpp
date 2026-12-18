#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00734590]
void SetupCallbackThread_00734590(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00734630]
void RegisterMethods_00734630(lua_State* L);
// src: GUESS (confidence: low) [0x006ee370]
void SetCallableMetatable_006ee370(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00747850]
int Lua_SerialEventHexSelected_00747850(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00734590(L, lua_gettop(L));
    RegisterMethods_00734630(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee370(L);
    return 1;
}
