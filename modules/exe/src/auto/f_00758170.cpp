#include "LuaApi.h"
// src: GUESS (confidence: low) [0x00755fd0]
void RegisterFirst_00758170(lua_State* L);
// src: GUESS (confidence: low) [0x00756320]
void RegisterSecond_00758170(lua_State* L);
// src: GUESS (confidence: low) [0x00757b60]
void RegisterThird_00758170(lua_State* L);
// src: GUESS (confidence: low) [0x006e4350]
void RegisterFourth_00758170(lua_State* L);
// src: GUESS (confidence: low) [0x006e42f0]
int l_Index_00758170(lua_State* L);
// src: GUESS (confidence: low) [0x009870b4]
extern const char g_szIndex_00758170[];
// src: GUESS (confidence: low) [0x00758170]
void PushEventFactory_00758170(lua_State* L, int iKey)
{
    lua_getfield(L, LUA_GLOBALSINDEX, "EventFactories");
    if (lua_type(L, -1) == LUA_TNIL)
    {
        lua_settop(L, -2);
        lua_createtable(L, 0, 0);
        lua_pushvalue(L, -1);
        lua_setfield(L, LUA_GLOBALSINDEX, "EventFactories");
    }
    int iTable = lua_gettop(L);
    lua_rawgeti(L, -1, iKey);
    if (lua_type(L, -1) == LUA_TNIL)
    {
        lua_settop(L, -2);
        lua_createtable(L, 0, 0);
        lua_pushstring(L, g_szIndex_00758170);
        lua_createtable(L, 0, 0);
        RegisterFirst_00758170(L);
        RegisterSecond_00758170(L);
        RegisterThird_00758170(L);
        RegisterFourth_00758170(L);
        lua_pushcclosure(L, l_Index_00758170, 1);
        lua_rawset(L, -3);
        lua_pushvalue(L, -1);
        lua_rawseti(L, iTable, iKey);
    }
}
