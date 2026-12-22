// Pushes a record to Lua as six values: a new table of its named numbers, then its four integers
// and two flags. The record keeps its names and numbers in arrays of one entry each, and the
// count says how many are used.
// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE

// src: LIB
struct lua_State;
extern "C" {
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);  // src: LIB
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushinteger(lua_State* L, int n);  // src: LIB
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
}

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject {
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086ad10]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
    void Set(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086b2e0]
    // Stores a number under the key `key` in this table.
    void SetNumber_006759c0(const LuaObject& key, float value);  // src: GUESS (confidence: low) [0x006759c0]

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
    void operator=(float value) { m_table->SetNumber_006759c0(m_value, value); }

    LuaObject* m_table;  // src: GUESS (confidence: medium)
    LuaObject m_value;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Record_006dd660 {
    char m_aszNames[1][12];  // src: GUESS (confidence: low)
    float m_afValues[1];  // src: GUESS (confidence: low)
    unsigned int m_uCount;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    bool m_b1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    bool m_b24;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006dd660]
void PushRecord_006dd660(lua_State* L, const Record_006dd660* pRecord)
{
    lua_createtable(L, 0, pRecord->m_uCount);
    LuaObject kTable(L, -1);
    for (unsigned int i = 0; i < pRecord->m_uCount; ++i)
    {
        float fValue = pRecord->m_afValues[i];
        LuaField(kTable, pRecord->m_aszNames[i]) = fValue;
    }
    lua_pushinteger(L, pRecord->m_i14);
    lua_pushinteger(L, pRecord->m_i18);
    lua_pushboolean(L, pRecord->m_b1c);
    lua_pushinteger(L, pRecord->m_i20);
    lua_pushboolean(L, pRecord->m_b24);
}
