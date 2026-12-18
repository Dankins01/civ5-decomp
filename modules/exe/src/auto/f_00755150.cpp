#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738d60]
void SetupCallbackThread_00738d60(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074fa90]
void RegisterMethods_0074fa90(lua_State* L);
// src: GUESS (confidence: low) [0x006f16a0]
void SetCallableMetatable_006f16a0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755150]
int Lua_GraphicsOptionsChanged_00755150(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738d60(L, lua_gettop(L));
    RegisterMethods_0074fa90(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f16a0(L);
    return 1;
}
