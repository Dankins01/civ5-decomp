// Reading Lua values back: a value as a bool, and a table field (LuaField) as an int, a float, a
// string or a bool. Each pushes the value, converts the top of the stack and pops it; an empty
// value reads as 0.
// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
}

// Read the value at idx.
// src: GUESS (confidence: low)
static inline bool GetBool(lua_State* L, int idx) { return lua_toboolean(L, idx) != 0; }
// src: GUESS (confidence: low)
static inline int GetInt(lua_State* L, int idx) { return lua_tointeger(L, idx); }
// src: GUESS (confidence: low)
static inline double GetNumber(lua_State* L, int idx) { return lua_tonumber(L, idx); }
// src: GUESS (confidence: low)
static inline const char* GetString(lua_State* L, int idx) { return lua_tolstring(L, idx, 0); }

// src: GUESS (confidence: low)
class LuaRef_009050d0 {
public:
    // Pushes the value; false when the reference is empty.
    bool Push();  // src: GUESS (confidence: medium) [0x0086aea0]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class LuaObject : public LuaRef_009050d0 {
public:
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]

    bool ToBool_00677180();  // src: GUESS (confidence: low) [0x00677180]
    int ToInt() {  // src: GUESS (confidence: low)
        int iValue = 0;
        if (Push()) {
            iValue = GetInt(m_L, lua_gettop(m_L));
            lua_settop(m_L, -2);
        }
        return iValue;
    }
    float ToFloat() {  // src: GUESS (confidence: low)
        float fValue = 0.0f;
        if (Push()) {
            fValue = (float)GetNumber(m_L, lua_gettop(m_L));
            lua_settop(m_L, -2);
        }
        return fValue;
    }
    const char* ToString() {  // src: GUESS (confidence: low)
        const char* szValue = 0;
        if (Push()) {
            szValue = GetString(m_L, lua_gettop(m_L));
            lua_settop(m_L, -2);
        }
        return szValue;
    }
    bool ToBool() {  // src: GUESS (confidence: low)
        bool bValue = false;
        if (Push()) {
            bValue = GetBool(m_L, lua_gettop(m_L));
            lua_settop(m_L, -2);
        }
        return bValue;
    }
    // The value under key in this table.
    LuaObject GetField(const LuaObject& key) const;  // src: SDK (FLua) [0x0086b430]
};

// src: GUESS (confidence: medium)
class LuaField {
public:
    int ToInt() const;  // src: GUESS (confidence: medium) [0x00677210]
    float ToFloat() const;  // src: GUESS (confidence: medium) [0x00677270]
    const char* ToString_006de8f0() const;  // src: GUESS (confidence: low) [0x006de8f0]
    bool ToBool_006de950() const;  // src: GUESS (confidence: low) [0x006de950]

    LuaObject* m_table;  // src: GUESS (confidence: medium)
    LuaObject m_value;  // src: GUESS (confidence: medium)
};

bool LuaObject::ToBool_00677180()
{
    bool bValue = false;
    if (Push())
    {
        bValue = GetBool(m_L, lua_gettop(m_L));
        lua_settop(m_L, -2);
    }
    return bValue;
}

int LuaField::ToInt() const
{
    return m_table->GetField(m_value).ToInt();
}

float LuaField::ToFloat() const
{
    return m_table->GetField(m_value).ToFloat();
}

const char* LuaField::ToString_006de8f0() const
{
    return m_table->GetField(m_value).ToString();
}

bool LuaField::ToBool_006de950() const
{
    return m_table->GetField(m_value).ToBool();
}
