#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007377a0]
void SetupCallbackThread_007377a0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074d890]
void RegisterMethods_0074d890(lua_State* L);
// src: GUESS (confidence: low) [0x006f0410]
void SetCallableMetatable_006f0410(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754950]
int Lua_SerialEventRawResourceIconDestroyed_00754950(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007377a0(L, lua_gettop(L));
    RegisterMethods_0074d890(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0410(L);
    return 1;
}
