#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00736a30]
void SetupCallbackThread_00736a30(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074d010]
void RegisterMethods_0074d010(lua_State* L);
// src: GUESS (confidence: low) [0x006efcc0]
void SetCallableMetatable_006efcc0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754750]
int Lua_SerialEventCitySetDamage_00754750(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00736a30(L, lua_gettop(L));
    RegisterMethods_0074d010(L);
    lua_settop(L, -2);
    SetCallableMetatable_006efcc0(L);
    return 1;
}
