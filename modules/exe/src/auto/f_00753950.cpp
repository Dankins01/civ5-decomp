// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00733650]
void SetupCallbackThread_0070d890(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00749490]
void RegisterMethods_00749490(lua_State* L);
// src: GUESS (confidence: low) [0x006ed7a0]
void SetupCallMetatable_0060c090(lua_State* L);

// src: GUESS (confidence: low) [0x00753950]
int Lua_CallbackTable_00753950(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0070d890(L, lua_gettop(L));
    RegisterMethods_00749490(L);
    lua_settop(L, -2);
    SetupCallMetatable_0060c090(L);
    return 1;
}
