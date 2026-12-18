#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073f120]
void SetupCallbackThread_0073f120(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00753410]
void RegisterMethods_00753410(lua_State* L);
// src: GUESS (confidence: low) [0x006f4af0]
void SetCallableMetatable_006f4af0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755ed0]
int Lua_ShowPlayerChangeUI_00755ed0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073f120(L, lua_gettop(L));
    RegisterMethods_00753410(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4af0(L);
    return 1;
}
