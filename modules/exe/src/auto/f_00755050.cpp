#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738ae0]
void SetupCallbackThread_00738ae0(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074f650]
void RegisterMethods_0074f650(lua_State* L);
// src: GUESS (confidence: low) [0x006f1460]
void SetCallableMetatable_006f1460(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755050]
int Lua_UnitDataEdited_00755050(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738ae0(L, lua_gettop(L));
    RegisterMethods_0074f650(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f1460(L);
    return 1;
}
