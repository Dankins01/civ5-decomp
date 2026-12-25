// c5d-cflags: -/EHsc -/GL
// The FLua table iterator's step to the next key and value; both are let go of at the end of the table.

#include "LuaApi.h"

// src: SDK [0x008895e8]
extern "C" int lua_next(lua_State* L, int idx);

// src: GUESS (confidence: low)
class LuaRef_009052f0
{
public:
    // src: GUESS (confidence: high) [0x0086b090]
    bool PushTable() const;

    lua_State* m_pkLuaState;  // src: GUESS (confidence: high)
    int m_iRef;               // src: GUESS (confidence: high)
};
// src: GUESS (confidence: low)
class LuaRef_00905510
{
public:
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* L, int iIndex);
    // src: GUESS (confidence: low)
    __forceinline bool Push() const
    {
        if (m_pkLuaState && m_iRef != -2)
        {
            lua_checkstack(m_pkLuaState, 1);
            lua_rawgeti(m_pkLuaState, LUA_REGISTRYINDEX, m_iRef);
            return true;
        }
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        if (m_pkLuaState && m_iRef != -2)
            luaL_unref(m_pkLuaState, LUA_REGISTRYINDEX, m_iRef);
        m_pkLuaState = 0;
        m_iRef = -2;
    }

    lua_State* m_pkLuaState;  // src: GUESS (confidence: high)
    int m_iRef;               // src: GUESS (confidence: high)
};
// src: GUESS (confidence: low)
class LuaIterator_0086b580
{
public:
    // src: GUESS (confidence: medium) [0x0086b580]
    void Next();

    const LuaRef_009052f0* m_pTable;  // src: GUESS (confidence: low)
    LuaRef_00905510 m_kKey;           // src: GUESS (confidence: low)
    LuaRef_00905510 m_kValue;         // src: GUESS (confidence: low)
};
void LuaIterator_0086b580::Next()
{
    if (m_pTable && m_pTable->PushTable())
    {
        lua_State* L = m_pTable->m_pkLuaState;
        lua_checkstack(L, 2);
        if (m_kKey.Push() && lua_next(L, -2))
        {
            m_kKey.Set(L, -2);
            m_kValue.Set(L, -1);
            lua_settop(L, -3);
        }
        else
        {
            m_kKey.Release();
            m_kValue.Release();
        }
        lua_settop(L, -2);
    }
}
