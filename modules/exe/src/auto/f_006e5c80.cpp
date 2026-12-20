#include "LuaApi.h"

// src: EXE [0x00992824]
extern const char g_sz_Event_00992824[];
// src: EXE [0x0099282c]
extern const char g_sz__index_0099282c[];
// src: EXE [0x00992834]
extern const char g_sz__newindex_00992834[];

// src: GUESS (confidence: medium) [0x006e5c80]
void PushEventTable_006e5c80(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_sz_Event_00992824);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_sz__index_0099282c);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_sz__newindex_00992834);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
