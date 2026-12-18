// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00734310]
void SetupCallbackThread_00765ec0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074a480]
void RegisterMethods_0074a480(lua_State* L);
// src: GUESS (confidence: low) [0x006ee130]
void SetupCallMetatable_00427cf0(lua_State* L);

// src: GUESS (confidence: low) [0x00753d10]
int Lua_CallbackTable_00753d10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00765ec0(L, lua_gettop(L));
    RegisterMethods_0074a480(L);
    lua_settop(L, -2);
    SetupCallMetatable_00427cf0(L);
    return 1;
}
