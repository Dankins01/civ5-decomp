#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00739160]
void SetupCallbackThread_00739160(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074fba0]
void RegisterMethods_0074fba0(lua_State* L);
// src: GUESS (confidence: low) [0x006f1850]
void SetCallableMetatable_006f1850(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755190]
int Lua_SerialEventGameMessagePopup_00755190(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00739160(L, lua_gettop(L));
    RegisterMethods_0074fba0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1850(L);
    return 1;
}
