#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00741930]
void SetupCallbackThread_00741930(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007419d0]
void RegisterMethods_007419d0(lua_State* L);
// src: GUESS (confidence: low) [0x006f5900]
void SetCallableMetatable_006f5900(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748b50]
int Lua_Func_00748b50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00741930(L, lua_gettop(L));
    RegisterMethods_007419d0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5900(L);
    return 1;
}
