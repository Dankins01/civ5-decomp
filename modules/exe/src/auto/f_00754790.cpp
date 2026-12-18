#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737340]
void SetupCallbackThread_00737340(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074d120]
void RegisterMethods_0074d120(lua_State* L);
// src: GUESS (confidence: low) [0x006f0020]
void SetCallableMetatable_006f0020(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754790]
int Lua_SerialEventRoadCreated_00754790(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737340(L, lua_gettop(L));
    RegisterMethods_0074d120(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0020(L);
    return 1;
}
