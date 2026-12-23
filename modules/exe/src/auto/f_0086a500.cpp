#include "LuaApi.h"
// src: GUESS (confidence: low) [0x0086a000]
void InitRegistry_0086a500(lua_State* L);
// src: GUESS (confidence: low) [0x0086a440]
int l_ToString_0086a500(lua_State* L);
// src: GUESS (confidence: low) [0x009cd718]
extern const char g_szKeys_0086a500[];
// src: GUESS (confidence: low) [0x009cd71c]
extern const char g_szMode_0086a500[];
// src: GUESS (confidence: low) [0x009cd724]
extern const char g_szToString_0086a500[];
// src: GUESS (confidence: low) [0x0086a500]
void PushTable_0086a500(lua_State* L)
{
    InitRegistry_0086a500(L);
    lua_rawgeti(L, -1, 1);
    if (lua_type(L, -1) != LUA_TTABLE)
    {
        lua_settop(L, -2);
        lua_checkstack(L, 5);
        lua_createtable(L, 0, 0);
        lua_pushvalue(L, -1);
        lua_rawseti(L, -3, 1);
        lua_createtable(L, 0, 0);
        lua_pushstring(L, g_szKeys_0086a500);
        lua_setfield(L, -2, g_szMode_0086a500);
        lua_setmetatable(L, -2);
        lua_pushcclosure(L, l_ToString_0086a500, 0);
        lua_createtable(L, 0, 0);
        lua_pushvalue(L, -2);
        lua_setfield(L, -2, g_szToString_0086a500);
        lua_setmetatable(L, -2);
        lua_settop(L, -2);
    }
    lua_remove(L, -2);
}
