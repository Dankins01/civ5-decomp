#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00737a20]
void SetupCallbackThread_00737a20(lua_State* L, int index);
// src: GUESS (confidence: low) [0x0074dcd0]
void RegisterMethods_0074dcd0(lua_State* L);
// src: GUESS (confidence: low) [0x006f0650]
void SetCallableMetatable_006f0650(lua_State* L);

// Pushes a new callable table backed by a callback thread, with its methods registered.
// src: GUESS (confidence: low) [0x00754a50]
int Lua_SerialEventImprovementIconDestroyed_00754a50(lua_State* L)
{
    lua_createtable(L, 0, 0);
    SetupCallbackThread_00737a20(L, lua_gettop(L));
    RegisterMethods_0074dcd0(L);
    lua_settop(L, -2);
    SetCallableMetatable_006f0650(L);
    return 1;
}
