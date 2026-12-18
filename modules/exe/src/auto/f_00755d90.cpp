#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073ea90]
void SetupCallbackThread_0073ea90(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00752eb0]
void RegisterMethods_00752eb0(lua_State* L);
// src: GUESS (confidence: low) [0x006f4700]
void SetCallableMetatable_006f4700(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755d90]
int Lua_NaturalWonderRevealed_00755d90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073ea90(L, lua_gettop(L));
    RegisterMethods_00752eb0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4700(L);
    return 1;
}
