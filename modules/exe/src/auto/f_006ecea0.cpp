#include "LuaApi.h"

// src: EXE [0x00995704]
extern const char g_sz_Event_00995704[];
// src: EXE [0x0099570c]
extern const char g_sz__index_0099570c[];
// src: EXE [0x00995714]
extern const char g_sz__newindex_00995714[];

// src: GUESS (confidence: medium) [0x006ecea0]
void PushEventTable_006ecea0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_sz_Event_00995704);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_sz__index_0099570c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sz__newindex_00995714);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
