#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00733c90]
void SetupCallbackThread_00733c90(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00749f30]
void RegisterMethods_00749f30(lua_State* L);
// src: GUESS (confidence: low) [0x006edd40]
void SetCallableMetatable_006edd40(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753bd0]
int PushCallbackTable_00753bd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00733c90(L, lua_gettop(L));
    RegisterMethods_00749f30(L);
    lua_settop(L, -2);
    SetCallableMetatable_006edd40(L);
    return 1;
}
