// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00739340]
void SetupCallbackThread_00739340(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007393e0]
void RegisterMethods_007393e0(lua_State* L);
// src: GUESS (confidence: low) [0x006f1a00]
void SetCallableMetatable_006f1a00(lua_State* L);

// src: GUESS (confidence: low) [0x00747c50]
int Lua_SerialEventDawnOfManShow_00747c50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00739340(L, lua_gettop(L));
    RegisterMethods_007393e0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1a00(L);
    return 1;
}
