#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00741ae0]
void SetupCallbackThread_00741ae0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00741b80]
void RegisterMethods_00741b80(lua_State* L);
// src: GUESS (confidence: low) [0x006f5990]
void SetCallableMetatable_006f5990(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748b90]
int Lua_Func_00748b90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00741ae0(L, lua_gettop(L));
    RegisterMethods_00741b80(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5990(L);
    return 1;
}
