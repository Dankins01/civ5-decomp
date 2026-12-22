// A Lua state's owner names it: the global StateName of its state is set to the name.
// c5d-cflags: -/GL -/EHsc

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_GLOBALSINDEX = -10002 };
extern "C" {
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
}

// The name; the exe has more than one copy.
extern const char kStateName_009a0c8c[];  // src: GUESS (confidence: medium) [0x009a0c8c]

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject {
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086ad10]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
    void Set(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086b2e0]
    // Stores a string under the key `key` in this table.
    void SetString_006dcf10(const LuaObject& key, const char* value);  // src: GUESS (confidence: low) [0x006dcf10]

    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_ref;  // src: GUESS (confidence: low)
};

// One named field of a table.
// src: GUESS (confidence: medium)
class LuaField {
public:
    LuaField(LuaObject& table, const char* key) : m_table(&table) {
        lua_State* L = table.m_L;
        if (L) {
            lua_checkstack(L, 1);
            lua_pushstring(L, key);
            m_value.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    void operator=(const char* value) { m_table->SetString_006dcf10(m_value, value); }

    LuaObject* m_table;  // src: GUESS (confidence: medium)
    LuaObject m_value;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class LuaOwner_00779e00 {
public:
    void SetStateName_00779eb0(const char* szName);  // src: GUESS (confidence: low) [0x00779eb0]

    int m_field00;  // src: GUESS (confidence: low)
    lua_State* m_L;  // src: GUESS (confidence: low)
};

void LuaOwner_00779e00::SetStateName_00779eb0(const char* szName)
{
    if (m_L)
    {
        LuaObject kGlobals(m_L, LUA_GLOBALSINDEX);
        LuaField(kGlobals, kStateName_009a0c8c) = szName;
    }
}
