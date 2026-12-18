#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073e660]
void SetupCallbackThread_0073e660(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00752a70]
void RegisterMethods_00752a70(lua_State* L);
// src: GUESS (confidence: low) [0x006f4430]
void SetCallableMetatable_006f4430(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755c90]
int Lua_GoToPediaHomePage_00755c90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073e660(L, lua_gettop(L));
    RegisterMethods_00752a70(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f4430(L);
    return 1;
}
