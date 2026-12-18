#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738c20]
void SetupCallbackThread_00738c20(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074f870]
void RegisterMethods_0074f870(lua_State* L);
// src: GUESS (confidence: low) [0x006f1580]
void SetCallableMetatable_006f1580(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007550d0]
int Lua_UnitDebugFSM_007550d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738c20(L, lua_gettop(L));
    RegisterMethods_0074f870(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1580(L);
    return 1;
}
