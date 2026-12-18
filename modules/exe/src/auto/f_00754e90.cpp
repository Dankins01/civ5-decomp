#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738680]
void SetupCallbackThread_00738680(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074eee0]
void RegisterMethods_0074eee0(lua_State* L);
// src: GUESS (confidence: low) [0x006f1070]
void SetCallableMetatable_006f1070(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754e90]
int Lua_SerialEventUnitFacingChanged_00754e90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738680(L, lua_gettop(L));
    RegisterMethods_0074eee0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1070(L);
    return 1;
}
