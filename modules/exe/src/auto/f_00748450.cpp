#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073e260]
void SetupCallbackThread_0073e260(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073e300]
void RegisterMethods_0073e300(lua_State* L);
// src: GUESS (confidence: low) [0x006f4280]
void SetCallableMetatable_006f4280(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748450]
int Lua_MultiplayerHotJoinStarted_00748450(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073e260(L, lua_gettop(L));
    RegisterMethods_0073e300(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4280(L);
    return 1;
}
