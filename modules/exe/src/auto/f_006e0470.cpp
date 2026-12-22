// A task record and Lua tables: ReadTask fills the record from the table at Lua argument 1 (its
// Text, up to 0x200 characters; its TaskStatus, 0 to 2, anything else is an argument error; its
// Index) and PushTask pushes a new table with the same three fields.
// c5d-cflags: -/GL -/EHsc
#include <string.h>

// src: LIB
struct lua_State;
extern "C" {
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
int __cdecl luaL_argerror(lua_State* L, int narg, const char* extramsg);  // src: LIB
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);  // src: LIB
}

// The field names; each function has its own copy.
extern const char kText_00986000[];  // src: GUESS (confidence: medium) [0x00986000]
extern const char kTaskStatus_00986008[];  // src: GUESS (confidence: medium) [0x00986008]
extern const char kBadTaskStatus_00986014[];  // src: GUESS (confidence: medium) [0x00986014]
extern const char kIndex_00986034[];  // src: GUESS (confidence: medium) [0x00986034]
extern const char kText_0098603c[];  // src: GUESS (confidence: medium) [0x0098603c]
extern const char kTaskStatus_00986044[];  // src: GUESS (confidence: medium) [0x00986044]
extern const char kIndex_00986050[];  // src: GUESS (confidence: medium) [0x00986050]

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject {
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086ad10]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
    void Set(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086b2e0]
    // Store a value under the key `key` in this table.
    void SetString_006dcf10(const LuaObject& key, const char* value);  // src: GUESS (confidence: low) [0x006dcf10]
    void SetInteger_006dd160(const LuaObject& key, int value);  // src: GUESS (confidence: low) [0x006dd160]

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
    void operator=(int value) { m_table->SetInteger_006dd160(m_value, value); }
    int ToInt() const;  // src: GUESS (confidence: medium) [0x00677210]
    const char* ToString_006de8f0() const;  // src: GUESS (confidence: low) [0x006de8f0]

    LuaObject* m_table;  // src: GUESS (confidence: medium)
    LuaObject m_value;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Task_006e0470 {
    char m_szText[0x200];  // src: GUESS (confidence: low)
    int m_iStatus;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006e0470]
void ReadTask_006e0470(lua_State* L, Task_006e0470* pTask)
{
    LuaObject kTable(L, 1);
    const char* szText = LuaField(kTable, kText_00986000).ToString_006de8f0();
    if (szText)
        strncpy(pTask->m_szText, szText, 0x200);
    int iStatus = LuaField(kTable, kTaskStatus_00986008).ToInt();
    if (iStatus < 0 || iStatus > 2)
        luaL_argerror(L, 1, kBadTaskStatus_00986014);
    pTask->m_iStatus = iStatus;
    pTask->m_iIndex = LuaField(kTable, kIndex_00986034).ToInt();
}

// src: GUESS (confidence: low) [0x006de670]
void PushTask_006de670(lua_State* L, const Task_006e0470* pTask)
{
    lua_createtable(L, 0, 1);
    LuaObject kTable(L, -1);
    LuaField(kTable, kText_0098603c) = pTask->m_szText;
    LuaField(kTable, kTaskStatus_00986044) = pTask->m_iStatus;
    LuaField(kTable, kIndex_00986050) = pTask->m_iIndex;
}
