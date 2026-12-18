#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00733dd0]
void SetupCallbackThread_00733dd0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074a150]
void RegisterMethods_0074a150(lua_State* L);
// src: GUESS (confidence: low) [0x006ede60]
void SetCallableMetatable_006ede60(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753c50]
int PushCallbackTable_00753c50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00733dd0(L, lua_gettop(L));
    RegisterMethods_0074a150(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ede60(L);
    return 1;
}
