#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00777ec0]
int lRefreshIncludeFileList_00777ec0(lua_State* L);
// src: GUESS (confidence: low) [0x00777bb0]
int lInclude_00777bb0(lua_State* L);

// src: EXE [0x009a0118]
extern const char g_szRefreshIncludeFileList_009a0118[];
// src: EXE [0x009a0130]
extern const char g_szRefreshIncludeFileList_009a0130[];

// Registers RefreshIncludeFileList (running it once) and the global include().
// src: GUESS (confidence: medium) [0x00777f70]
void RegisterInclude_00777f70(lua_State* L)
{
    lua_getfield(L, LUA_GLOBALSINDEX, g_szRefreshIncludeFileList_009a0118);
    if (lua_type(L, -1) == LUA_TNIL)
    {
        lua_pushcclosure(L, lRefreshIncludeFileList_00777ec0, 0);
        lua_pushvalue(L, -1);
        lua_setfield(L, LUA_GLOBALSINDEX, g_szRefreshIncludeFileList_009a0130);
        lua_call(L, 0, 0);
    }
    lua_settop(L, -2);
    lua_getfield(L, LUA_GLOBALSINDEX, "IncludeFileList");
    lua_pushcclosure(L, lInclude_00777bb0, 1);
    lua_setfield(L, -2, "include");
}
