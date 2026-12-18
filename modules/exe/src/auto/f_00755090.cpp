#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738b80]
void SetupCallbackThread_00738b80(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074f760]
void RegisterMethods_0074f760(lua_State* L);
// src: GUESS (confidence: low) [0x006f14f0]
void SetCallableMetatable_006f14f0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755090]
int Lua_UnitDataRequested_00755090(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738b80(L, lua_gettop(L));
    RegisterMethods_0074f760(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f14f0(L);
    return 1;
}
