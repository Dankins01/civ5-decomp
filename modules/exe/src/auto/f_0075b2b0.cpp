#include <windows.h>
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0075b2b0]
int lCompareFileTime_0075b2b0(lua_State* L)
{
    FILETIME a;
    FILETIME b;
    a.dwHighDateTime = luaL_checkinteger(L, 1);
    a.dwLowDateTime = luaL_checkinteger(L, 2);
    b.dwHighDateTime = luaL_checkinteger(L, 3);
    b.dwLowDateTime = luaL_checkinteger(L, 4);
    lua_pushinteger(L, CompareFileTime(&a, &b));
    return 1;
}
