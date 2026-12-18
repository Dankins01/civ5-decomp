#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735900]
void SetupCallbackThread_00735900(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074c130]
void RegisterMethods_0074c130(lua_State* L);
// src: GUESS (confidence: low) [0x006ef210]
void SetCallableMetatable_006ef210(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007543d0]
int Lua_SerialEventCameraIn_007543d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00735900(L, lua_gettop(L));
    RegisterMethods_0074c130(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef210(L);
    return 1;
}
