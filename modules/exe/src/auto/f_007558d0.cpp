#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073b110]
void SetupCallbackThread_0073b110(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00751a70]
void RegisterMethods_00751a70(lua_State* L);
// src: GUESS (confidence: low) [0x006f2d20]
void SetCallableMetatable_006f2d20(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007558d0]
int Lua_SerialEventEspionageScreenDirty_007558d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073b110(L, lua_gettop(L));
    RegisterMethods_00751a70(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2d20(L);
    return 1;
}
