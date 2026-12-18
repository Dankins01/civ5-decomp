#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738a40]
void SetupCallbackThread_00738a40(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074f540]
void RegisterMethods_0074f540(lua_State* L);
// src: GUESS (confidence: low) [0x006f13d0]
void SetCallableMetatable_006f13d0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755010]
int Lua_UnitFlagUpdated_00755010(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738a40(L, lua_gettop(L));
    RegisterMethods_0074f540(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f13d0(L);
    return 1;
}
