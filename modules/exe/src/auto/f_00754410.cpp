#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007359a0]
void SetupCallbackThread_007359a0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074c240]
void RegisterMethods_0074c240(lua_State* L);
// src: GUESS (confidence: low) [0x006ef2a0]
void SetCallableMetatable_006ef2a0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754410]
int Lua_SerialEventCameraOut_00754410(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007359a0(L, lua_gettop(L));
    RegisterMethods_0074c240(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef2a0(L);
    return 1;
}
