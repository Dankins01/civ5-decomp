#include "LuaApi.h"

// The class of f_0086b2e0.cpp.
// src: GUESS (confidence: low)
struct LuaRef_00905510
{
    LuaRef_00905510() : m_pkLuaState(0), m_iRef(-2) {}
    LuaRef_00905510(const LuaRef_00905510& kOther);
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* L, int idx);

    lua_State* m_pkLuaState;  // src: GUESS (confidence: low)
    int m_iRef;               // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct KeyAndValue_0086ba10
{
    LuaRef_00905510 m_kKey;    // src: GUESS (confidence: low)
    LuaRef_00905510 m_kValue;  // src: GUESS (confidence: low)
};

struct LuaRef_009052f0;

// src: GUESS (confidence: low)
struct TableIterator_0086ba10
{
    TableIterator_0086ba10(const LuaRef_009052f0* pTable) { m_pTable = pTable; }
    TableIterator_0086ba10(const TableIterator_0086ba10& kOther);

    const LuaRef_009052f0* m_pTable;  // src: GUESS (confidence: low)
    KeyAndValue_0086ba10 m_kItem;     // src: GUESS (confidence: low)
};

// Declared the same way in f_0086b090.cpp.
// src: GUESS (confidence: low)
struct LuaRef_009052f0
{
    lua_State* m_pkLuaState;  // src: GUESS (confidence: low)
    int m_iRef;               // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x009052f0]
    bool PushTable() const;
    // src: GUESS (confidence: low) [0x0086ba10]
    TableIterator_0086ba10 Begin() const;
};

// An iterator at the first key and value of the table.
TableIterator_0086ba10 LuaRef_009052f0::Begin() const
{
    TableIterator_0086ba10 kIterator(this);
    if (PushTable())
    {
        lua_State* L = m_pkLuaState;
        lua_checkstack(L, 2);
        lua_pushnil(L);
        if (lua_next(L, -2))
        {
            kIterator.m_kItem.m_kKey.Set(L, -2);
            kIterator.m_kItem.m_kValue.Set(L, -1);
            lua_settop(L, -3);
        }
        lua_settop(L, -2);
    }
    return kIterator;
}
