// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00736e30]
void SetupCallbackThread_00736e30(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00736ed0]
void RegisterMethods_00736ed0(lua_State* L);
// src: GUESS (confidence: low) [0x006efe70]
void SetCallableMetatable_006efe70(lua_State* L);

// src: GUESS (confidence: low) [0x00747ad0]
int Lua_SerialEventBuildingSizeChanged_00747ad0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00736e30(L, lua_gettop(L));
    RegisterMethods_00736ed0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006efe70(L);
    return 1;
}
