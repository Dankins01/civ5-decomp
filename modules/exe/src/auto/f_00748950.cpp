#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00740bb0]
void SetupCallbackThread_00740bb0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00740c50]
void RegisterMethods_00740c50(lua_State* L);
// src: GUESS (confidence: low) [0x006f5480]
void SetCallableMetatable_006f5480(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748950]
int Lua_Func_00748950(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00740bb0(L, lua_gettop(L));
    RegisterMethods_00740c50(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5480(L);
    return 1;
}
