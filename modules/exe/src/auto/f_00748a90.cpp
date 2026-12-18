#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00741420]
void SetupCallbackThread_00741420(lua_State* L, int index);
// src: GUESS (confidence: low) [0x007414c0]
void RegisterMethods_007414c0(lua_State* L);
// src: GUESS (confidence: low) [0x006f5750]
void SetCallableMetatable_006f5750(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748a90]
int Lua_Func_00748a90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00741420(L, lua_gettop(L));
    RegisterMethods_007414c0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5750(L);
    return 1;
}
