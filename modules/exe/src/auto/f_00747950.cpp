#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735d30]
void SetupCallbackThread_00735d30(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00735dd0]
void RegisterMethods_00735dd0(lua_State* L);
// src: GUESS (confidence: low) [0x006ef4e0]
void SetCallableMetatable_006ef4e0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00747950]
int Lua_SerialEventHexGridOff_00747950(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00735d30(L, lua_gettop(L));
    RegisterMethods_00735dd0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef4e0(L);
    return 1;
}
