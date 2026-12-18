#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007384a0]
void SetupCallbackThread_007384a0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074ebb0]
void RegisterMethods_0074ebb0(lua_State* L);
// src: GUESS (confidence: low) [0x006f0ec0]
void SetCallableMetatable_006f0ec0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754dd0]
int Lua_SerialEventUnitMoveToHexes_00754dd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007384a0(L, lua_gettop(L));
    RegisterMethods_0074ebb0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0ec0(L);
    return 1;
}
