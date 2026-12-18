// Releases every Lua reference that belongs to the given Lua state.

struct lua_State;

// src: GUESS (confidence: low) [0x00905220]
struct LuaRef_00905220
{
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();

    // src: GUESS (confidence: low)
    lua_State* m_pkLuaState;
    // src: GUESS (confidence: low)
    int m_iRef;
};

// src: GUESS (confidence: low) [0x0077d060]
struct LuaRefList_0077d060
{
    // src: GUESS (confidence: low) [0x0077d060]
    void ReleaseFor(lua_State* L);

    // src: GUESS (confidence: low)
    char m_pad00[0xc];
    // src: GUESS (confidence: low)
    LuaRef_00905220* m_pRefs;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};

void LuaRefList_0077d060::ReleaseFor(lua_State* L)
{
    for (unsigned int i = 0; i < m_uiCount; ++i)
    {
        if (m_pRefs[i].m_pkLuaState == L)
            m_pRefs[i].Release();
    }
}
