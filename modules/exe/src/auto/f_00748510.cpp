#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073ec70]
void SetupCallbackThread_0073ec70(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073ed10]
void RegisterMethods_0073ed10(lua_State* L);
// src: GUESS (confidence: low) [0x006f48b0]
void SetCallableMetatable_006f48b0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748510]
int Lua_FrontEndPopup_00748510(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073ec70(L, lua_gettop(L));
    RegisterMethods_0073ed10(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f48b0(L);
    return 1;
}
