// The __index handler of one of the game's Lua object types (set up from 0x0068de32 and
// 0x006910f4 next to its __eq). It looks the key up in the "ExposedMembers" table: each type
// has a member table there, and if that table doesn't have the key, the search moves on to
// the type's "BaseType", and so on up the chain. It returns the value found, or nil.
#include "LuaApi.h"

// lua_getmetatable isn't in LuaApi.h yet.
// src: LIB
extern "C" int lua_getmetatable(lua_State* L, int objindex);

// Pushes the global ExposedMembers table (making it if needed). Its name is the one the
// matched f_00674b90.cpp gives it.
void InitExposedMembers_00525e60(lua_State* L);

static const char s_szBaseType_00674dc0[] = "BaseType";

// Looks the key up in the member table of the type on top of the stack. If it is found,
// it is left on top and this returns true; otherwise the stack is as it was.
// src: GUESS (confidence: medium)
inline bool FindMember_00674dc0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_rawget(L, -3);
    if (lua_type(L, -1) == LUA_TTABLE)
    {
        lua_pushvalue(L, -4);
        lua_rawget(L, -2);
        if (lua_type(L, -1) != LUA_TNIL)
            return true;
        lua_settop(L, -3);
    }
    else
    {
        lua_settop(L, -2);
    }
    return false;
}

// src: GUESS (confidence: medium) [0x00674dc0]
int l_IndexExposedMembers_00674dc0(lua_State* L)
{
    InitExposedMembers_00525e60(L);
    if (lua_getmetatable(L, -3))
    {
        while (!FindMember_00674dc0(L))
        {
            lua_getfield(L, -1, s_szBaseType_00674dc0);
            if (lua_type(L, -1) != LUA_TTABLE)
            {
                lua_settop(L, -4);
                goto notFound;
            }
            lua_remove(L, -2);
        }
        lua_insert(L, -4);
        lua_settop(L, -4);
        return 1;
    }
    lua_settop(L, -2);
notFound:
    lua_pushnil(L);
    return 1;
}
