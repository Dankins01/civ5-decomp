// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737f20]
void SetupCallbackThread_00737f20(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00737fd0]
void RegisterMethods_00737fd0(lua_State* L);
// src: GUESS (confidence: low) [0x006f0ad0]
void SetCallableMetatable_006f0ad0(lua_State* L);

// src: GUESS (confidence: low) [0x00747b90]
int Lua_UnitHexHighlight_00747b90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737f20(L, lua_gettop(L));
    RegisterMethods_00737fd0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0ad0(L);
    return 1;
}
