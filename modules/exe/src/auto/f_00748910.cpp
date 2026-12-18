#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00740a00]
void SetupCallbackThread_00740a00(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00740aa0]
void RegisterMethods_00740aa0(lua_State* L);
// src: GUESS (confidence: low) [0x006f53f0]
void SetCallableMetatable_006f53f0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748910]
int Lua_Func_00748910(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00740a00(L, lua_gettop(L));
    RegisterMethods_00740aa0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f53f0(L);
    return 1;
}
