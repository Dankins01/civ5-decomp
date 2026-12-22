// LuaField::ToUnsigned: a table field (LuaField) read as an unsigned number, through
// LuaObject::ToUnsigned (f_006dc0f0.cpp).
// c5d-cflags: -/GL -/EHsc

// src: LIB
struct lua_State;

// src: GUESS (confidence: low)
class LuaObject {
public:
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]

    unsigned int ToUnsigned_006dc0f0();  // src: GUESS (confidence: low) [0x006dc0f0]
    // The value under key in this table.
    LuaObject GetField(const LuaObject& key) const;  // src: SDK (FLua) [0x0086b430]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
class LuaField {
public:
    unsigned int ToUnsigned_006dd370() const;  // src: GUESS (confidence: low) [0x006dd370]

    LuaObject* m_table;  // src: GUESS (confidence: medium)
    LuaObject m_value;  // src: GUESS (confidence: medium)
};

unsigned int LuaField::ToUnsigned_006dd370() const
{
    return m_table->GetField(m_value).ToUnsigned_006dc0f0();
}
