#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00739be0]
void SetupCallbackThread_00739be0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00750200]
void RegisterMethods_00750200(lua_State* L);
// src: GUESS (confidence: low) [0x006f1df0]
void SetCallableMetatable_006f1df0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755310]
int Lua_NotificationAdded_00755310(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00739be0(L, lua_gettop(L));
    RegisterMethods_00750200(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1df0(L);
    return 1;
}
