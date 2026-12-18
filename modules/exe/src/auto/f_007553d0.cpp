#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00739dc0]
void SetupCallbackThread_00739dc0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00750530]
void RegisterMethods_00750530(lua_State* L);
// src: GUESS (confidence: low) [0x006f1fa0]
void SetCallableMetatable_006f1fa0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x007553d0]
int Lua_ActivePlayerTurnStart_007553d0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00739dc0(L, lua_gettop(L));
    RegisterMethods_00750530(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1fa0(L);
    return 1;
}
