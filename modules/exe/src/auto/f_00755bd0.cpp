#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073bda0]
void SetupCallbackThread_0073bda0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00752740]
void RegisterMethods_00752740(lua_State* L);
// src: GUESS (confidence: low) [0x006f3590]
void SetCallableMetatable_006f3590(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755bd0]
int Lua_AddPopupTextEvent_00755bd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073bda0(L, lua_gettop(L));
    RegisterMethods_00752740(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f3590(L);
    return 1;
}
