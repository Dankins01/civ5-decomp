// c5d-cflags: -/EHsc
// Reads a table's value under a key; an empty value, with a message, when the key can't be used.
// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_checkstack(lua_State* L, int iSize);           // src: LIB
int __cdecl lua_type(lua_State* L, int iIndex);                // src: LIB
void __cdecl lua_rawget(lua_State* L, int iIndex);             // src: LIB
void __cdecl lua_rawgeti(lua_State* L, int iIndex, int iKey);  // src: LIB
void __cdecl lua_settop(lua_State* L, int iIndex);             // src: LIB
}
// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* szFormat, ...);

// A value kept in the Lua registry.
// src: SDK (FLua)
class LuaObject
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit LuaObject(int iRef) : m_L(0), m_ref(iRef) {}
    // src: GUESS (confidence: medium) [0x0086b230]
    ~LuaObject();
    LuaObject(const LuaObject& kOther);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium) [0x0086b2e0]
    void Set(lua_State* L, int idx);
    // The value under key in this table.
    // src: SDK (FLua) [0x0086b430]
    LuaObject GetField(const LuaObject& key) const;
    // src: GUESS (confidence: low) [0x0086b090]
    bool PushTable() const;

private:
    // src: GUESS (confidence: low)
    __forceinline bool IsValid() const { return m_L && m_ref != -2; }
    // src: GUESS (confidence: low)
    __forceinline void Push(lua_State* L) const
    {
        lua_checkstack(m_L, 1);
        lua_rawgeti(m_L, -10000, m_ref);
    }
    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_ref;       // src: GUESS (confidence: medium)
};

LuaObject LuaObject::GetField(const LuaObject& key) const
{
    lua_State* L = m_L;
    LuaObject kValue(-2);
    if (L != key.m_L)
        LogError("Key sent to FLua::Table::GetField belongs to a different lua state");
    else if (PushTable())
    {
        if (key.IsValid())
        {
            key.Push(L);
            if (lua_type(L, -1) != 0)
            {
                lua_rawget(L, -2);
                kValue.Set(L, -1);
                lua_settop(L, -2);
            }
            else
            {
                lua_settop(L, -2);
                LogError("nil key sent to FLua::Table::GetField");
            }
        }
        else
            LogError("Invalid key sent to FLua::Table::GetField");
        lua_settop(L, -2);
    }
    return kValue;
}
