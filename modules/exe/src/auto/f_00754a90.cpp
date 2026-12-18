#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737ac0]
void SetupCallbackThread_00737ac0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074dde0]
void RegisterMethods_0074dde0(lua_State* L);
// src: GUESS (confidence: low) [0x006f06e0]
void SetCallableMetatable_006f06e0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754a90]
int Lua_SerialEventForestCreated_00754a90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737ac0(L, lua_gettop(L));
    RegisterMethods_0074dde0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f06e0(L);
    return 1;
}
