#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00742860]
void SetupCallbackThread_00742860(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00742900]
void RegisterMethods_00742900(lua_State* L);
// src: GUESS (confidence: low) [0x006f5e10]
void SetCallableMetatable_006f5e10(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748d90]
int Lua_Func_00748d90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00742860(L, lua_gettop(L));
    RegisterMethods_00742900(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5e10(L);
    return 1;
}
