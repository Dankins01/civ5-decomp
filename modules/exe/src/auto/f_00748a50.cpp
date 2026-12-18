#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00741270]
void SetupCallbackThread_00741270(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00741310]
void RegisterMethods_00741310(lua_State* L);
// src: GUESS (confidence: low) [0x006f56c0]
void SetCallableMetatable_006f56c0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748a50]
int Lua_Func_00748a50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00741270(L, lua_gettop(L));
    RegisterMethods_00741310(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f56c0(L);
    return 1;
}
