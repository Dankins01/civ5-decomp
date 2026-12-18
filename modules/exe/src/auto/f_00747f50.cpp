// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073bff0]
void SetupCallbackThread_0073bff0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073c090]
void RegisterMethods_0073c090(lua_State* L);
// src: GUESS (confidence: low) [0x006f36b0]
void SetCallableMetatable_006f36b0(lua_State* L);

// src: GUESS (confidence: low) [0x00747f50]
int Lua_MultiplayerConnectionFailed_00747f50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073bff0(L, lua_gettop(L));
    RegisterMethods_0073c090(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f36b0(L);
    return 1;
}
