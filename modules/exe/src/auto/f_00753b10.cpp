#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00733ab0]
void SetupCallbackThread_00733ab0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00749c00]
void RegisterMethods_00749c00(lua_State* L);
// src: GUESS (confidence: low) [0x006edb90]
void SetCallableMetatable_006edb90(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753b10]
int PushCallbackTable_00753b10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00733ab0(L, lua_gettop(L));
    RegisterMethods_00749c00(L);
    lua_settop(L, -2);
    SetCallableMetatable_006edb90(L);
    return 1;
}
