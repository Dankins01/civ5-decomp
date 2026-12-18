#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00733bf0]
void SetupCallbackThread_00733bf0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00749e20]
void RegisterMethods_00749e20(lua_State* L);
// src: GUESS (confidence: low) [0x006edcb0]
void SetCallableMetatable_006edcb0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00753b90]
int PushCallbackTable_00753b90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00733bf0(L, lua_gettop(L));
    RegisterMethods_00749e20(L);
    lua_settop(L, -2);
    SetCallableMetatable_006edcb0(L);
    return 1;
}
