#include "LuaApi.h"

// src: EXE [0x009926f8]
extern const char g_sz_Event_009926f8[];
// src: EXE [0x00992700]
extern const char g_sz__index_00992700[];
// src: EXE [0x00992708]
extern const char g_sz__newindex_00992708[];

// src: GUESS (confidence: medium) [0x006e59b0]
void PushEventTable_006e59b0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_sz_Event_009926f8);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_sz__index_00992700);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sz__newindex_00992708);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
