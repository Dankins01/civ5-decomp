// c5d-cflags: +/GS-
#include <stdio.h>
#include "LuaApi.h"
extern "C" int lua_getmetatable(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x0086a120]
void LogError_00674bf0(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00674bf0]
int l_ToString_00674bf0(lua_State* L)
{
    if (lua_getmetatable(L, -1))
    {
        lua_getfield(L, -1, "CTypeName");
        lua_getfield(L, -3, "CData");
        void* pvData = lua_touserdata(L, -1);
        lua_settop(L, -2);
        char acText[32];
        sprintf_s(acText, 32, ": %p", pvData);
        lua_pushstring(L, acText);
        lua_concat(L, 2);
        lua_remove(L, -2);
        return 1;
    }
    LogError_00674bf0("Missing metatable for table representing a C Object.");
    lua_pushstring(L, "Malformed C Reflection");
    return 1;
}
