// c5d-cflags: -/EHsc
// Asks Lua for a value's text (its tostring function) and returns what it answers; an empty value when there is no state
// or the call fails.
struct lua_State;
// src: LIB
extern "C" {
int lua_checkstack(lua_State* L, int iSize);                       // src: LIB
void lua_getfield(lua_State* L, int iIndex, const char* szKey);    // src: LIB
void lua_rawgeti(lua_State* L, int iIndex, int iKey);              // src: LIB
void lua_settop(lua_State* L, int iIndex);                         // src: LIB
}

// src: GUESS (confidence: low) [0x0086a2a0]
bool CallFunction_0086a2a0(lua_State* L, int iArguments, int iResults);

// src: GUESS (confidence: low)
class LuaRef_0086b680
{
public:
    // src: GUESS (confidence: low)
    __forceinline LuaRef_0086b680() : m_L(0), m_iRef(-2) {}
    // src: GUESS (confidence: low)
    LuaRef_0086b680(const LuaRef_0086b680& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_0086b680();
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* L, int iIndex);
    // src: GUESS (confidence: low) [0x0086b680]
    LuaRef_0086b680 ToText() const;
private:
    // src: GUESS (confidence: low)
    bool IsValid() const { return m_L && m_iRef != -2; }
    // src: GUESS (confidence: low)
    void Push() const
    {
        lua_checkstack(m_L, 1);
        lua_rawgeti(m_L, -10000, m_iRef);
    }

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_iRef;      // src: GUESS (confidence: low)
};

LuaRef_0086b680 LuaRef_0086b680::ToText() const
{
    LuaRef_0086b680 kText;
    if (m_L)
    {
        lua_checkstack(m_L, 1);
        lua_getfield(m_L, -10002, "tostring");
        if (IsValid())
        {
            Push();
            if (CallFunction_0086a2a0(m_L, 1, 1))
            {
                lua_State* L = m_L;
                kText.Set(L, -1);
                lua_settop(m_L, -2);
            }
        }
        else
            lua_settop(m_L, -2);
    }
    return kText;
}
