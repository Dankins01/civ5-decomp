// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738fb0]
void SetupCallbackThread_00738fb0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00739050]
void RegisterMethods_00739050(lua_State* L);
// src: GUESS (confidence: low) [0x006f17c0]
void SetCallableMetatable_006f17c0(lua_State* L);

// src: GUESS (confidence: low) [0x00747c10]
int Lua_SerialEventUnitFlagSelected_00747c10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738fb0(L, lua_gettop(L));
    RegisterMethods_00739050(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f17c0(L);
    return 1;
}
