// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x007333d0]
void SetupCallbackThread_007333d0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00749050]
void RegisterMethods_00749050(lua_State* L);
// src: GUESS (confidence: low) [0x006ed560]
void InitCallMetatable_006ed560(lua_State* L);

// src: GUESS (confidence: low) [0x00753850]
int Lua_CallbackTable_00753850(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_007333d0(L, lua_gettop(L));
    RegisterMethods_00749050(L);
    lua_settop(L, -2);
    InitCallMetatable_006ed560(L);
    return 1;
}
