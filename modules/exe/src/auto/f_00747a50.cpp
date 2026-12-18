// Pushes a new callable table backed by a callback thread, with its methods registered.

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00736ad0]
void SetupCallbackThread_00560fa0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00736b70]
void RegisterMethods_00736b70(lua_State* L);
// src: GUESS (confidence: low) [0x006efd50]
void SetupCallMetatable_0044ee60(lua_State* L);

// src: GUESS (confidence: low) [0x00747a50]
int Lua_SerialEventEnterCityScreen_00747a50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00560fa0(L, lua_gettop(L));
    RegisterMethods_00736b70(L);
    lua_settop(L, -2);
    SetupCallMetatable_0044ee60(L);
    return 1;
}
