#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073eb30]
void SetupCallbackThread_0073eb30(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00752fd0]
void RegisterMethods_00752fd0(lua_State* L);
// src: GUESS (confidence: low) [0x006f4790]
void SetCallableMetatable_006f4790(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755dd0]
int Lua_GameplayFX_00755dd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073eb30(L, lua_gettop(L));
    RegisterMethods_00752fd0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4790(L);
    return 1;
}
