#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735ee0]
void SetupCallbackThread_00735ee0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00735f80]
void RegisterMethods_00735f80(lua_State* L);
// src: GUESS (confidence: low) [0x006ef570]
void SetCallableMetatable_006ef570(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00747990]
int Lua_SerialEventHexHighlight_00747990(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00735ee0(L, lua_gettop(L));
    RegisterMethods_00735f80(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef570(L);
    return 1;
}
