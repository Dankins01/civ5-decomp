#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00741ff0]
void SetupCallbackThread_00741ff0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00742090]
void RegisterMethods_00742090(lua_State* L);
// src: GUESS (confidence: low) [0x006f5b40]
void SetCallableMetatable_006f5b40(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748c50]
int Lua_Func_00748c50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00741ff0(L, lua_gettop(L));
    RegisterMethods_00742090(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5b40(L);
    return 1;
}
