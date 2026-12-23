// c5d-cflags: -/GL
// Whether two references are to the same Lua value.
#include "LuaApi.h"

// src: GUESS (confidence: medium)
class LuaObject
{
public:
    // src: GUESS (confidence: medium) [0x0086ae10]
    bool operator==(const LuaObject& other) const;

private:
    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_iRef;      // src: GUESS (confidence: medium)
};

bool LuaObject::operator==(const LuaObject& other) const
{
    if (m_L != other.m_L)
        return false;
    if (m_L == 0)
        return true;
    if (m_iRef == LUA_NOREF)
        return other.m_iRef == LUA_NOREF ? true : false;
    lua_checkstack(m_L, 2);
    lua_rawgeti(m_L, LUA_REGISTRYINDEX, m_iRef);
    lua_rawgeti(m_L, LUA_REGISTRYINDEX, other.m_iRef);
    bool bEqual = lua_equal(m_L, -1, -2) == 1;
    lua_settop(m_L, -3);
    return bEqual;
}
