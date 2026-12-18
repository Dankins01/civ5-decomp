#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00743580]
void SetupCallbackThread_00743580(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00743620]
void RegisterMethods_00743620(lua_State* L);
// src: GUESS (confidence: low) [0x006f6320]
void SetCallableMetatable_006f6320(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748f50]
int Lua_Func_00748f50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00743580(L, lua_gettop(L));
    RegisterMethods_00743620(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f6320(L);
    return 1;
}
