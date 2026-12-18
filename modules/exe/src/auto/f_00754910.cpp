#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737700]
void SetupCallbackThread_00737700(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074d780]
void RegisterMethods_0074d780(lua_State* L);
// src: GUESS (confidence: low) [0x006f0380]
void SetCallableMetatable_006f0380(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754910]
int Lua_SerialEventRawResourceIconCreated_00754910(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737700(L, lua_gettop(L));
    RegisterMethods_0074d780(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0380(L);
    return 1;
}
