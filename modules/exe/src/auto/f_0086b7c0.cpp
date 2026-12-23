struct lua_State;
extern "C" {
int lua_checkstack(lua_State* L, int iSize);
void lua_rawgeti(lua_State* L, int iIndex, int iKey);
int lua_getmetatable(lua_State* L, int iIndex);
void lua_settop(lua_State* L, int iIndex);
}
// src: GUESS (confidence: low)
class LuaRef_0086b7c0 {
public:
    LuaRef_0086b7c0() : m_L(0), m_iRef(-2) {}
    explicit LuaRef_0086b7c0(const LuaRef_0086b7c0* pkTable);
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* L, int iIndex);
    bool IsValid() const { return m_L && m_iRef != -2; }
    void Push() const
    {
        lua_checkstack(m_L, 1);
        lua_rawgeti(m_L, -10000, m_iRef);
    }
private:
    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_iRef;  // src: GUESS (confidence: low)
};
LuaRef_0086b7c0::LuaRef_0086b7c0(const LuaRef_0086b7c0* pkTable) : m_L(0), m_iRef(-2)
{
    if (pkTable->IsValid())
    {
        pkTable->Push();
        lua_State* L = pkTable->m_L;
        lua_checkstack(L, 1);
        if (lua_getmetatable(L, -1))
        {
            Set(L, -1);
            lua_settop(L, -2);
        }
        lua_settop(L, -2);
    }
}
