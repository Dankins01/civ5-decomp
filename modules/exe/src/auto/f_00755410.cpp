#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00739e60]
void SetupCallbackThread_00739e60(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00750640]
void RegisterMethods_00750640(lua_State* L);
// src: GUESS (confidence: low) [0x006f2030]
void SetCallableMetatable_006f2030(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755410]
int Lua_ActivePlayerTurnEnd_00755410(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00739e60(L, lua_gettop(L));
    RegisterMethods_00750640(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f2030(L);
    return 1;
}
