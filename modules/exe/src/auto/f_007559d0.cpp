#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073b390]
void SetupCallbackThread_0073b390(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00751eb0]
void RegisterMethods_00751eb0(lua_State* L);
// src: GUESS (confidence: low) [0x006f2f60]
void SetCallableMetatable_006f2f60(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007559d0]
int Lua_SpecificCityInfoDirty_007559d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073b390(L, lua_gettop(L));
    RegisterMethods_00751eb0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2f60(L);
    return 1;
}
