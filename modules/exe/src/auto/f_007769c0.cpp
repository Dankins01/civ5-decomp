// Lua: destroys a thread. Looks up the global _DestroyThread, pushes the thread's key, runs the
// thread cleanup on that key, and then calls _DestroyThread with it.
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0077c9d0]
void FindThreadKey_0077c9d0(lua_State* L, lua_State* pThread);

// The cleanup run on the thread key before _DestroyThread.
// src: GUESS (confidence: low) [0x00776910]
int LuaThreadCleanup_00776910(lua_State* L);

// src: GUESS (confidence: low) [0x007769c0]
int LuaDestroyThread_007769c0(lua_State* L)
{
    lua_State* pThread = (lua_State*)lua_touserdata(L, 1);
    lua_getfield(L, LUA_GLOBALSINDEX, "_DestroyThread");
    FindThreadKey_0077c9d0(L, pThread);
    lua_pushcclosure(L, LuaThreadCleanup_00776910, 0);
    lua_pushvalue(L, -2);
    lua_call(L, 1, 0);
    lua_settop(L, -2);
    lua_call(L, 1, 0);
    return 0;
}
