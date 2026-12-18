#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737980]
void SetupCallbackThread_00737980(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074dbc0]
void RegisterMethods_0074dbc0(lua_State* L);
// src: GUESS (confidence: low) [0x006f05c0]
void SetCallableMetatable_006f05c0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754a10]
int Lua_SerialEventImprovementIconCreated_00754a10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737980(L, lua_gettop(L));
    RegisterMethods_0074dbc0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f05c0(L);
    return 1;
}
