#include "LuaApi.h"

// src: GUESS (confidence: low)
struct UnkLuaHost_02dd207c
{
    char m_pad0[0x81900];
    lua_State* m_L;
};

// src: GUESS (confidence: low) [0x02c62ec8]
extern UnkLuaHost_02dd207c* g_pLuaHost_02dd207c;

// src: GUESS (confidence: low) [0x0077c8a0]
void ClearLuaTable_0077c8a0(lua_State* L, int idx);

// src: GUESS (confidence: low) [0x006e3f00]
int lResetGameTables_006e3f00(lua_State* L)
{
    lua_getfield(L, LUA_GLOBALSINDEX, "GameInfo");
    ClearLuaTable_0077c8a0(L, -1);
    lua_getfield(L, LUA_GLOBALSINDEX, "GameDefines");
    ClearLuaTable_0077c8a0(L, -1);
    lua_pushnil(L);
    lua_setfield(L, LUA_GLOBALSINDEX, "GameCore");
    lua_gc(g_pLuaHost_02dd207c->m_L, 2, 0);
    return 0;
}
