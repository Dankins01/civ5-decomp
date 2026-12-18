#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00741780]
void SetupCallbackThread_00741780(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00741820]
void RegisterMethods_00741820(lua_State* L);
// src: GUESS (confidence: low) [0x006f5870]
void SetCallableMetatable_006f5870(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748b10]
int Lua_Func_00748b10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00741780(L, lua_gettop(L));
    RegisterMethods_00741820(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5870(L);
    return 1;
}
