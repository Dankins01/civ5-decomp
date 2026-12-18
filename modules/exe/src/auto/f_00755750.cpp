#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073ad40]
void SetupCallbackThread_0073ad40(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00751410]
void RegisterMethods_00751410(lua_State* L);
// src: GUESS (confidence: low) [0x006f29c0]
void SetCallableMetatable_006f29c0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755750]
int Lua_SerialEventUnitInfoDirty_00755750(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073ad40(L, lua_gettop(L));
    RegisterMethods_00751410(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f29c0(L);
    return 1;
}
