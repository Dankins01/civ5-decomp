// c5d-cflags: -/GL -/EHsc
// Puts a table on the Lua stack that describes a question to the player: its texts, options and numbers.

// src: LIB
struct lua_State;
extern "C" {
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);  // src: LIB
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
}

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject {
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086ad10]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
    void Set(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086b2e0]
    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_ref;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
class LuaTable_006dd770 : public LuaObject
{
public:
    // src: GUESS (confidence: medium)
    __forceinline LuaTable_006dd770(lua_State* L, int idx) : LuaObject(L, idx) {}
    // src: GUESS (confidence: medium) [0x006dcf10]
    void SetField(const LuaObject& key, const char* value);
    // src: GUESS (confidence: medium) [0x006dd160]
    void SetField(const LuaObject& key, int value);
    // src: GUESS (confidence: medium) [0x006dcfd0]
    void SetField(const LuaObject& key, bool value);
};
// One named field of a table.
// src: GUESS (confidence: medium)
class LuaField_006dd770
{
public:
    // src: GUESS (confidence: medium)
    __forceinline LuaField_006dd770(LuaTable_006dd770& table, const char* key) : m_table(&table)
    {
        lua_State* L = table.m_L;
        if (L)
        {
            lua_checkstack(L, 1);
            lua_pushstring(L, key);
            m_value.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    // src: GUESS (confidence: medium)
    template <class T> __forceinline void operator=(T value) { m_table->SetField(m_value, value); }

    LuaTable_006dd770* m_table;
    LuaObject m_value;
};
// The names, each of which the program holds more than once.
// src: EXE [0x00985c50]
extern const char g_szType_00985c50[];
// src: EXE [0x00985c58]
extern const char g_szText_00985c58[];
// src: EXE [0x00985c60]
extern const char g_szChoice1_00985c60[];
// src: EXE [0x00985c68]
extern const char g_szChoice2_00985c68[];
// src: EXE [0x00985c70]
extern const char g_szChoice3_00985c70[];
// src: EXE [0x00985c78]
extern const char g_szOption1_00985c78[];
// src: EXE [0x00985c80]
extern const char g_szOption2_00985c80[];
// src: EXE [0x00985c88]
extern const char g_szData1_00985c88[];
// src: EXE [0x00985c90]
extern const char g_szData2_00985c90[];
// src: EXE [0x00985c98]
extern const char g_szData3_00985c98[];
// src: EXE [0x00985ca0]
extern const char g_szData4_00985ca0[];
// src: EXE [0x00985ca8]
extern const char g_szData5_00985ca8[];
// src: EXE [0x00985cb0]
extern const char g_szPriority_00985cb0[];
// src: GUESS (confidence: low)
struct Question_006dd770
{
    // src: GUESS (confidence: low)
    __forceinline bool GetOption(unsigned int i) const { return i < m_uiOptions ? m_abOptions[i] : false; }
    // src: GUESS (confidence: low)
    __forceinline int GetNumber(unsigned int i) const { return i < m_uiNumbers ? m_aiNumbers[i] : 0; }
    int m_i00;
    int m_iType;                 // +0x004
    int m_iPriority;             // +0x008
    char m_szText[0x200];        // +0x00c
    char m_aszChoices[3][0x80];  // +0x20c
    unsigned int m_uiOptions;    // +0x38c
    bool m_abOptions[20];        // +0x390
    unsigned int m_uiNumbers;    // +0x3a4
    int m_aiNumbers[5];          // +0x3a8
};

// src: GUESS (confidence: low) [0x006dd770]
void PushQuestion_006dd770(lua_State* L, const Question_006dd770* pQuestion)
{
    lua_createtable(L, 0, 13);
    LuaTable_006dd770 table(L, -1);
    LuaField_006dd770(table, g_szType_00985c50) = pQuestion->m_iType;
    LuaField_006dd770(table, g_szText_00985c58) = (const char*)pQuestion->m_szText;
    LuaField_006dd770(table, g_szChoice1_00985c60) = (const char*)pQuestion->m_aszChoices[0];
    LuaField_006dd770(table, g_szChoice2_00985c68) = (const char*)pQuestion->m_aszChoices[1];
    LuaField_006dd770(table, g_szChoice3_00985c70) = (const char*)pQuestion->m_aszChoices[2];
    LuaField_006dd770(table, g_szOption1_00985c78) = pQuestion->GetOption(0);
    LuaField_006dd770(table, g_szOption2_00985c80) = pQuestion->GetOption(1);
    LuaField_006dd770(table, g_szData1_00985c88) = pQuestion->GetNumber(0);
    LuaField_006dd770(table, g_szData2_00985c90) = pQuestion->GetNumber(1);
    LuaField_006dd770(table, g_szData3_00985c98) = pQuestion->GetNumber(2);
    LuaField_006dd770(table, g_szData4_00985ca0) = pQuestion->GetNumber(3);
    LuaField_006dd770(table, g_szData5_00985ca8) = pQuestion->GetNumber(4);
    LuaField_006dd770(table, g_szPriority_00985cb0) = pQuestion->m_iPriority;
}
