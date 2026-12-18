#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00735b80]
void SetupCallbackThread_00735b80(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00735c20]
void RegisterMethods_00735c20(lua_State* L);
// src: GUESS (confidence: low) [0x006ef450]
void SetCallableMetatable_006ef450(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00747910]
int Lua_SerialEventHexGridOn_00747910(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00735b80(L, lua_gettop(L));
    RegisterMethods_00735c20(L);
    lua_settop(L, -2);
    SetCallableMetatable_006ef450(L);
    return 1;
}
