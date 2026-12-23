// c5d-cflags: -/GL -/EHsc
// Puts a table on the Lua stack that describes an advisor's message.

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
class LuaTable_006de2b0 : public LuaObject
{
public:
    // src: GUESS (confidence: medium)
    __forceinline LuaTable_006de2b0(lua_State* L, int idx) : LuaObject(L, idx) {}
    // src: GUESS (confidence: medium) [0x006dcf10]
    void SetField(const LuaObject& key, const char* value);
    // src: GUESS (confidence: medium) [0x006dd160]
    void SetField(const LuaObject& key, int value);
    // src: GUESS (confidence: medium) [0x006dcfd0]
    void SetField(const LuaObject& key, bool value);
};
// One named field of a table.
// src: GUESS (confidence: medium)
class LuaField_006de2b0
{
public:
    // src: GUESS (confidence: medium)
    __forceinline LuaField_006de2b0(LuaTable_006de2b0& table, const char* key) : m_table(&table)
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

    LuaTable_006de2b0* m_table;
    LuaObject m_value;
};
// src: GUESS (confidence: low)
struct Message_006de2b0
{
    int m_iAdvisor;
    char m_szId[0x100];          // +0x004
    char m_szTitle[0x100];       // +0x104
    char m_szBody[0x200];        // +0x204
    char m_szButton[0x80];       // +0x404
    char m_aszConcepts[3][0x80]; // +0x484
    bool m_bModal;               // +0x604
};

// src: GUESS (confidence: low) [0x006de2b0]
void PushMessage_006de2b0(lua_State* L, const Message_006de2b0& kMessage)
{
    lua_createtable(L, 0, 9);
    LuaTable_006de2b0 table(L, -1);
    LuaField_006de2b0(table, "IDName") = (const char*)kMessage.m_szId;
    LuaField_006de2b0(table, "Advisor") = kMessage.m_iAdvisor;
    LuaField_006de2b0(table, "TitleText") = (const char*)kMessage.m_szTitle;
    LuaField_006de2b0(table, "BodyText") = (const char*)kMessage.m_szBody;
    LuaField_006de2b0(table, "ActivateButtonText") = (const char*)kMessage.m_szButton;
    LuaField_006de2b0(table, "Concept1") = (const char*)kMessage.m_aszConcepts[0];
    LuaField_006de2b0(table, "Concept2") = (const char*)kMessage.m_aszConcepts[1];
    LuaField_006de2b0(table, "Concept3") = (const char*)kMessage.m_aszConcepts[2];
    LuaField_006de2b0(table, "Modal") = kMessage.m_bModal;
}
