// c5d-cflags: +/GS-
#include <stdio.h>
#include "LuaApi.h"
extern "C" const void* lua_topointer(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x0086a500]
void PushTable_0086a440(lua_State* L);
// src: GUESS (confidence: low) [0x0086a2a0]
bool Call_0086a440(lua_State* L, int iArguments, int iResults);
// src: GUESS (confidence: low) [0x0086a440]
int l_ToString_0086a440(lua_State* L)
{
    PushTable_0086a440(L);
    lua_pushvalue(L, -2);
    lua_gettable(L, -2);
    int iType = lua_type(L, -1);
    if (iType == 6)
    {
        lua_remove(L, -2);
        lua_pushvalue(L, -2);
        if (Call_0086a440(L, 1, 1))
        {
            if (lua_isstring(L, -1))
                return 1;
            lua_settop(L, -2);
        }
    }
    else if (iType == 4)
    {
        lua_remove(L, -2);
        return 1;
    }
    else
    {
        lua_settop(L, -3);
    }
    char acText[64];
    sprintf_s(acText, 64, "function: %p", lua_topointer(L, -1));
    lua_pushstring(L, acText);
    return 1;
}
