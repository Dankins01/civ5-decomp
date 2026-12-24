// c5d-cflags: -/EHsc -/GL
// Adds to the text on Lua's stack what the type below it has to offer: the names of its member functions, and the same of
// the type that it comes from. Says whether there was such a type.
#include "LuaApi.h"

extern "C" {
// src: LIB
void lua_concat(lua_State* L, int n);
// src: LIB
int lua_next(lua_State* L, int idx);
}
// Texts of which the program holds more than one copy each.
// src: EXE [0x009ce2f4]
extern const char g_szCTypeName_009ce2f4[];
// src: EXE [0x009ce300]
extern const char g_szExposedMembers_009ce300[];
// src: EXE [0x009ce348]
extern const char g_szToString_009ce348[];
// src: EXE [0x009ce354]
extern const char g_szNewLine_009ce354[];
// src: EXE [0x009ce358]
extern const char g_szBaseType_009ce358[];

// src: GUESS (confidence: low) [0x0086a2a0]
bool Call_0086bb70(lua_State* L, int iArguments, int iResults);

// src: GUESS (confidence: low) [0x0086bb70]
bool DescribeType_0086bb70(lua_State* L)
{
    lua_getfield(L, -1, g_szCTypeName_009ce2f4);
    if (lua_isstring(L, -1))
    {
        lua_getfield(L, LUA_GLOBALSINDEX, g_szExposedMembers_009ce300);
        if (lua_type(L, -1) == LUA_TTABLE)
        {
            lua_pushvalue(L, -3);
            lua_rawget(L, -2);
            lua_remove(L, -2);
            if (lua_type(L, -1) == LUA_TTABLE)
            {
                lua_insert(L, -2);
                lua_pushstring(L, "\nMember Functions:\n");
                lua_concat(L, 2);
                lua_pushnil(L);
                while (lua_next(L, -3) != 0)
                {
                    lua_pushvalue(L, -2);
                    int iKey = luaL_ref(L, LUA_REGISTRYINDEX);
                    lua_remove(L, -2);
                    lua_getfield(L, LUA_GLOBALSINDEX, g_szToString_009ce348);
                    lua_pushvalue(L, -2);
                    Call_0086bb70(L, 1, 1);
                    lua_remove(L, -2);
                    lua_pushstring(L, g_szNewLine_009ce354);
                    lua_concat(L, 3);
                    lua_rawgeti(L, LUA_REGISTRYINDEX, iKey);
                    luaL_unref(L, LUA_REGISTRYINDEX, iKey);
                }
                lua_remove(L, -2);
            }
            else
                lua_settop(L, -2);
        }
        else
            lua_settop(L, -2);
        lua_getfield(L, -2, g_szBaseType_009ce358);
        if (lua_type(L, -1) == LUA_TTABLE)
        {
            bool bParent = DescribeType_0086bb70(L);
            lua_remove(L, -2);
            if (bParent)
            {
                lua_pushstring(L, "\nParent Type: ");
                lua_insert(L, -2);
                lua_concat(L, 3);
            }
        }
        else
            lua_settop(L, -2);
        return true;
    }
    lua_settop(L, -2);
    return false;
}
