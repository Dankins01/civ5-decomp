#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00739c80]
void SetupCallbackThread_00739c80(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00750310]
void RegisterMethods_00750310(lua_State* L);
// src: GUESS (confidence: low) [0x006f1e80]
void SetCallableMetatable_006f1e80(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755350]
int Lua_NotificationRemoved_00755350(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00739c80(L, lua_gettop(L));
    RegisterMethods_00750310(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1e80(L);
    return 1;
}
