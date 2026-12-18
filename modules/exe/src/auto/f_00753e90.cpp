#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00734be0]
void SetupCallbackThread_00734be0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074aae0]
void RegisterMethods_0074aae0(lua_State* L);
// src: GUESS (confidence: low) [0x006ee640]
void SetCallableMetatable_006ee640(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753e90]
int Lua_SerialEventStartGame_00753e90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00734be0(L, lua_gettop(L));
    RegisterMethods_0074aae0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ee640(L);
    return 1;
}
