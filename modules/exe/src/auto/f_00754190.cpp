#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735360]
void SetupCallbackThread_00735360(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074b7a0]
void RegisterMethods_0074b7a0(lua_State* L);
// src: GUESS (confidence: low) [0x006eed00]
void SetCallableMetatable_006eed00(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754190]
int Lua_SerialEventCameraStopMovingRight_00754190(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00735360(L, lua_gettop(L));
    RegisterMethods_0074b7a0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006eed00(L);
    return 1;
}
