#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738720]
void SetupCallbackThread_00738720(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074eff0]
void RegisterMethods_0074eff0(lua_State* L);
// src: GUESS (confidence: low) [0x006f1100]
void SetCallableMetatable_006f1100(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754ed0]
int Lua_UnitNameChanged_00754ed0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738720(L, lua_gettop(L));
    RegisterMethods_0074eff0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1100(L);
    return 1;
}
