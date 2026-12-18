#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00734b40]
void SetupCallbackThread_00734b40(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074a9d0]
void RegisterMethods_0074a9d0(lua_State* L);
// src: GUESS (confidence: low) [0x006ee5b0]
void SetCallableMetatable_006ee5b0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753e50]
int Lua_SerialEventTestAnimations_00753e50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00734b40(L, lua_gettop(L));
    RegisterMethods_0074a9d0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee5b0(L);
    return 1;
}
