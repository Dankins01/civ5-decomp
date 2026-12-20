#include "LuaApi.h"

// src: EXE [0x00993940]
extern const char g_sz_Event_00993940[];
// src: EXE [0x00993948]
extern const char g_sz__index_00993948[];
// src: EXE [0x00993950]
extern const char g_sz__newindex_00993950[];

// src: GUESS (confidence: medium) [0x006e8640]
void PushEventTable_006e8640(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_sz_Event_00993940);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_sz__index_00993948);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sz__newindex_00993950);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
