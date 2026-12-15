// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Lua: clamp(value, min, max) - the value raised to at least min, then capped at max.
#include <algorithm>

struct lua_State;
extern "C" double __cdecl luaL_checknumber(lua_State* L, int idx);
extern "C" void __cdecl lua_pushnumber(lua_State* L, double n);

// src: GUESS (confidence: low) [0x00776a30]
int __cdecl l_Clamp_00776a30(lua_State* L)
{
    double dValue = luaL_checknumber(L, 1);
    double dMin = luaL_checknumber(L, 2);
    double dMax = luaL_checknumber(L, 3);
    dValue = std::max(dValue, dMin);
    lua_pushnumber(L, std::min(dValue, dMax));
    return 1;
}
