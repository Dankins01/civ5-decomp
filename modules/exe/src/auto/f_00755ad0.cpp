#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0073b970]
void SetupCallbackThread_0073b970(lua_State* L, int index);
// src: GUESS (confidence: low) [0x00752300]
void RegisterMethods_00752300(lua_State* L);
// src: GUESS (confidence: low) [0x006f32c0]
void SetCallableMetatable_006f32c0(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00755ad0]
int Lua_AdvisorDisplayShow_00755ad0(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_0073b970(L, lua_gettop(L));
    RegisterMethods_00752300(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f32c0(L);
    return 1;
}
