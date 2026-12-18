#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073dcb0]
void SetupCallbackThread_0073dcb0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00752850]
void RegisterMethods_00752850(lua_State* L);
// src: GUESS (confidence: low) [0x006f4040]
void SetCallableMetatable_006f4040(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755c10]
int Lua_PreGameDirty_00755c10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073dcb0(L, lua_gettop(L));
    RegisterMethods_00752850(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4040(L);
    return 1;
}
