#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073cd70]
void SetupCallbackThread_0073cd70(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073ce10]
void RegisterMethods_0073ce10(lua_State* L);
// src: GUESS (confidence: low) [0x006f3b30]
void SetCallableMetatable_006f3b30(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748150]
int Lua_MultiplayerProfileFailed_00748150(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073cd70(L, lua_gettop(L));
    RegisterMethods_0073ce10(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3b30(L);
    return 1;
}
