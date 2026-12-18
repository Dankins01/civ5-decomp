#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073e410]
void SetupCallbackThread_0073e410(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0073e4b0]
void RegisterMethods_0073e4b0(lua_State* L);
// src: GUESS (confidence: low) [0x006f4310]
void SetCallableMetatable_006f4310(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748490]
int Lua_MultiplayerHotJoinCompleted_00748490(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073e410(L, lua_gettop(L));
    RegisterMethods_0073e4b0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4310(L);
    return 1;
}
