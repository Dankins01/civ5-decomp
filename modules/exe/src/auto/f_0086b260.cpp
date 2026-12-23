// c5d-cflags: -/GL
// Lets go of the held Lua registry reference and takes a new one to the other object's value.
#include "LuaApi.h"

// src: GUESS (confidence: medium)
class LuaObject
{
public:
    // src: GUESS (confidence: medium) [0x0086b260]
    LuaObject& operator=(const LuaObject& other);

    // src: GUESS (confidence: medium)
    void Release()
    {
        if (m_L != 0 && m_iRef != LUA_NOREF)
            luaL_unref(m_L, LUA_REGISTRYINDEX, m_iRef);
        m_L = 0;
        m_iRef = LUA_NOREF;
    }

private:
    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_iRef;      // src: GUESS (confidence: medium)
};

LuaObject& LuaObject::operator=(const LuaObject& other)
{
    Release();
    m_L = other.m_L;
    if (other.m_L != 0 && other.m_iRef != LUA_NOREF)
    {
        lua_checkstack(m_L, 1);
        lua_rawgeti(m_L, LUA_REGISTRYINDEX, other.m_iRef);
        m_iRef = luaL_ref(m_L, LUA_REGISTRYINDEX);
    }
    return *this;
}
