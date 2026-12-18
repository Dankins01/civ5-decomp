#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00741e40]
void SetupCallbackThread_00741e40(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00741ee0]
void RegisterMethods_00741ee0(lua_State* L);
// src: GUESS (confidence: low) [0x006f5ab0]
void SetCallableMetatable_006f5ab0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00748c10]
int Lua_Func_00748c10(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00741e40(L, lua_gettop(L));
    RegisterMethods_00741ee0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f5ab0(L);
    return 1;
}
