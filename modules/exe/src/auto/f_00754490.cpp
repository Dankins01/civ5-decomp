#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735ae0]
void SetupCallbackThread_00735ae0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074c460]
void RegisterMethods_0074c460(lua_State* L);
// src: GUESS (confidence: low) [0x006ef3c0]
void SetCallableMetatable_006ef3c0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754490]
int Lua_SerialEventScreenShot_00754490(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00735ae0(L, lua_gettop(L));
    RegisterMethods_0074c460(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef3c0(L);
    return 1;
}
