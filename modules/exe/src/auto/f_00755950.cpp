#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073b250]
void SetupCallbackThread_0073b250(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00751c90]
void RegisterMethods_00751c90(lua_State* L);
// src: GUESS (confidence: low) [0x006f2e40]
void SetCallableMetatable_006f2e40(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755950]
int Lua_SerialEventGreatWorksScreenDirty_00755950(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073b250(L, lua_gettop(L));
    RegisterMethods_00751c90(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2e40(L);
    return 1;
}
