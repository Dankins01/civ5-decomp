#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073eec0]
void SetupCallbackThread_0073eec0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073ef70]
void RegisterMethods_0073ef70(lua_State* L);
// src: GUESS (confidence: low) [0x006f49d0]
void SetCallableMetatable_006f49d0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748550]
int Lua_LoadScreenClose_00748550(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073eec0(L, lua_gettop(L));
    RegisterMethods_0073ef70(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f49d0(L);
    return 1;
}
