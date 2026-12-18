#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00733b50]
void SetupCallbackThread_00733b50(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00749d10]
void RegisterMethods_00749d10(lua_State* L);
// src: GUESS (confidence: low) [0x006edc20]
void SetCallableMetatable_006edc20(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753b50]
int PushCallbackTable_00753b50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00733b50(L, lua_gettop(L));
    RegisterMethods_00749d10(L);
    lua_settop(L, -2);
    SetCallableMetatable_006edc20(L);
    return 1;
}
