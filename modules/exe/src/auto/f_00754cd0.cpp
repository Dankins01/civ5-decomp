#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738220]
void SetupCallbackThread_00738220(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074e770]
void RegisterMethods_0074e770(lua_State* L);
// src: GUESS (confidence: low) [0x006f0c80]
void SetCallableMetatable_006f0c80(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754cd0]
int Lua_UnitEmbark_00754cd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738220(L, lua_gettop(L));
    RegisterMethods_0074e770(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0c80(L);
    return 1;
}
