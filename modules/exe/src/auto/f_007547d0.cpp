#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007373e0]
void SetupCallbackThread_007373e0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074d230]
void RegisterMethods_0074d230(lua_State* L);
// src: GUESS (confidence: low) [0x006f00b0]
void SetCallableMetatable_006f00b0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007547d0]
int Lua_SerialEventRoadDestroyed_007547d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007373e0(L, lua_gettop(L));
    RegisterMethods_0074d230(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f00b0(L);
    return 1;
}
