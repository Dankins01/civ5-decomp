#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00742a10]
void SetupCallbackThread_0061efb0(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x00742ab0]
void RegisterEventMethods_0077f0b0(lua_State* L);
// src: GUESS (confidence: low) [0x006f5ea0]
void SetupCallMetatable_00686a60(lua_State* L);

// src: GUESS (confidence: low) [0x00748dd0]
int lCreateEvent_00748dd0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0061efb0(L, lua_gettop(L));
    RegisterEventMethods_0077f0b0(L);
    lua_settop(L, -2);
    SetupCallMetatable_00686a60(L);
    return 1;
}
