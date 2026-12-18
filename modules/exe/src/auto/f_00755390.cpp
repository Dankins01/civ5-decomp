#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00739d20]
void SetupCallbackThread_00739d20(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00750420]
void RegisterMethods_00750420(lua_State* L);
// src: GUESS (confidence: low) [0x006f1f10]
void SetCallableMetatable_006f1f10(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755390]
int Lua_NotificationActivated_00755390(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00739d20(L, lua_gettop(L));
    RegisterMethods_00750420(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1f10(L);
    return 1;
}
