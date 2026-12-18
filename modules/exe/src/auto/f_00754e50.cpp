#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007385e0]
void SetupCallbackThread_007385e0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074edd0]
void RegisterMethods_0074edd0(lua_State* L);
// src: GUESS (confidence: low) [0x006f0fe0]
void SetCallableMetatable_006f0fe0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754e50]
int Lua_SerialEventUnitTeleportedToHex_00754e50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007385e0(L, lua_gettop(L));
    RegisterMethods_0074edd0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0fe0(L);
    return 1;
}
