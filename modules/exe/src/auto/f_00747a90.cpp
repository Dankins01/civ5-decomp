#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00736c80]
void SetupCallbackThread_00736c80(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00736d20]
void RegisterMethods_00736d20(lua_State* L);
// src: GUESS (confidence: low) [0x006efde0]
void SetCallableMetatable_006efde0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00747a90]
int Lua_SerialEventExitCityScreen_00747a90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00736c80(L, lua_gettop(L));
    RegisterMethods_00736d20(L);
    lua_settop(L, -2);
    SetCallableMetatable_006efde0(L);
    return 1;
}
