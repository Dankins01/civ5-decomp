// The value of a table field (LuaField), as a new reference (as in f_006dd370.cpp).
// c5d-cflags: -/GL -/EHsc
struct lua_State;

// src: GUESS (confidence: low)
struct LuaRef_00904ea0
{
    LuaRef_00904ea0(const LuaRef_00904ea0& o);  // src: GUESS (confidence: low) [0x0086ac70]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};

// src: SDK (FLua)
class LuaObject : public LuaRef_00904ea0
{
public:
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
    // The value under key in this table.
    LuaObject GetField(const LuaObject& key) const;  // src: SDK (FLua) [0x0086b430]
};

// src: SDK (FLua)
class LuaField
{
public:
    LuaRef_00904ea0 GetValue_0077d7a0() const;  // src: GUESS (confidence: low) [0x0077d7a0]

    LuaObject* m_table;  // src: GUESS (confidence: medium)
    LuaObject m_value;  // src: GUESS (confidence: medium)
};

LuaRef_00904ea0 LuaField::GetValue_0077d7a0() const
{
    return m_table->GetField(m_value);
}
