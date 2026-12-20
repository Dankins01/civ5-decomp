#include "LuaApi.h"

// src: EXE [0x009922c0]
extern const char g_sz_Event_009922c0[];
// src: EXE [0x009922c8]
extern const char g_sz__index_009922c8[];
// src: EXE [0x009922d0]
extern const char g_sz__newindex_009922d0[];

// src: GUESS (confidence: medium) [0x006e4f90]
void PushEventTable_006e4f90(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_sz_Event_009922c0);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_sz__index_009922c8);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sz__newindex_009922d0);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
