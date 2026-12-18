#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00738900]
void SetupCallbackThread_00738900(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074f320]
void RegisterMethods_0074f320(lua_State* L);
// src: GUESS (confidence: low) [0x006f12b0]
void SetCallableMetatable_006f12b0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754f90]
int Lua_GoldenAgeStarted_00754f90(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00738900(L, lua_gettop(L));
    RegisterMethods_0074f320(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f12b0(L);
    return 1;
}
