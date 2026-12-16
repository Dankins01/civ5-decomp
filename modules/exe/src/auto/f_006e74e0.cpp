#include "LuaApi.h"

// src: EXE [0x00993238]
extern const char g_szEvent_00993238[];
// src: EXE [0x00993240]
extern const char g_szIndex_00993240[];
// src: EXE [0x00993248]
extern const char g_szNewIndex_00993248[];

// Pushes a table { _Event = value at idx } whose metatable forwards reads and writes to globals.
// src: GUESS (confidence: medium) [0x006e74e0]
void PushEventTable_006e74e0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szEvent_00993238);
    lua_pushvalue(L, idx);
    lua_rawset(L, -3);
    lua_createtable(L, 0, 2);
    lua_pushstring(L, g_szIndex_00993240);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_pushstring(L, g_szNewIndex_00993248);
    lua_pushvalue(L, LUA_GLOBALSINDEX);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
}
