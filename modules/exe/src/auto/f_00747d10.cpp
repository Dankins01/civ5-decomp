// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00739a30]
void SetupCallbackThread_00739a30(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00739ad0]
void RegisterMethods_00739ad0(lua_State* L);
// src: GUESS (confidence: low) [0x006f1d60]
void SetCallableMetatable_006f1d60(lua_State* L);

// src: GUESS (confidence: low) [0x00747d10]
int Lua_ExitToMainMenu_00747d10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00739a30(L, lua_gettop(L));
    RegisterMethods_00739ad0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1d60(L);
    return 1;
}
