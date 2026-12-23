// Reads the referenced Lua value as text; an unset reference, or a value that isn't text, gives "".
#include "LuaApi.h"

extern const char g_szEmpty_009cd8a7[]; // src: EXE [0x009cd8a7]

// src: GUESS (confidence: low)
struct LuaRef_0086b360
{
    // src: GUESS (confidence: low)
    lua_State* m_L;
    // src: GUESS (confidence: low)
    int m_iRef;

    // src: GUESS (confidence: low) [0x0086b360]
    const char* ToString() const;
    // Leaves the value on the stack when it is text.
    // src: GUESS (confidence: low)
    bool PushText() const
    {
        if (!m_L || m_iRef == LUA_NOREF)
            return false;
        lua_checkstack(m_L, 1);
        lua_rawgeti(m_L, LUA_REGISTRYINDEX, m_iRef);
        lua_State* L = m_L;
        if (lua_isstring(L, -1))
            return true;
        lua_settop(L, -2);
        return false;
    }
};

const char* LuaRef_0086b360::ToString() const
{
    const char* szResult = g_szEmpty_009cd8a7;
    if (PushText())
    {
        lua_State* L = m_L;
        szResult = lua_tolstring(L, -1, 0);
        lua_settop(L, -2);
    }
    return szResult;
}
