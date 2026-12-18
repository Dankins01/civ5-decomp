#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00739740]
void SetupCallbackThread_00739740(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074ffe0]
void RegisterMethods_0074ffe0(lua_State* L);
// src: GUESS (confidence: low) [0x006f1bb0]
void SetCallableMetatable_006f1bb0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755290]
int Lua_GameplayAlertMessage_00755290(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00739740(L, lua_gettop(L));
    RegisterMethods_0074ffe0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1bb0(L);
    return 1;
}
