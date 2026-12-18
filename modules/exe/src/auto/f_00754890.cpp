#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007375c0]
void SetupCallbackThread_007375c0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074d560]
void RegisterMethods_0074d560(lua_State* L);
// src: GUESS (confidence: low) [0x006f0260]
void SetCallableMetatable_006f0260(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754890]
int Lua_SerialEventRawResourceCreated_00754890(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007375c0(L, lua_gettop(L));
    RegisterMethods_0074d560(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0260(L);
    return 1;
}
