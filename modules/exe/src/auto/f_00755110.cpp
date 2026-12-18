#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738cc0]
void SetupCallbackThread_00738cc0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074f980]
void RegisterMethods_0074f980(lua_State* L);
// src: GUESS (confidence: low) [0x006f1610]
void SetCallableMetatable_006f1610(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755110]
int Lua_GameOptionsChanged_00755110(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738cc0(L, lua_gettop(L));
    RegisterMethods_0074f980(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1610(L);
    return 1;
}
