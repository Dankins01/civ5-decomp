#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00733470]
void SetupCallbackThread_00733470(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00749160]
void RegisterMethods_00749160(lua_State* L);
// src: GUESS (confidence: low) [0x006ed5f0]
void SetCallableMetatable_006ed5f0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753890]
int PushCallbackTable_00753890(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00733470(L, lua_gettop(L));
    RegisterMethods_00749160(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ed5f0(L);
    return 1;
}
