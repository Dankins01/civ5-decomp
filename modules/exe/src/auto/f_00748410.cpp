#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073e0b0]
void SetupCallbackThread_0073e0b0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073e150]
void RegisterMethods_0073e150(lua_State* L);
// src: GUESS (confidence: low) [0x006f41f0]
void SetCallableMetatable_006f41f0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748410]
int Lua_MultiplayerPingTimesChanged_00748410(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073e0b0(L, lua_gettop(L));
    RegisterMethods_0073e150(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f41f0(L);
    return 1;
}
