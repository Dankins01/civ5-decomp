// c5d-cflags: -/GL -/EHsc
// Reads the message of an advisor from a Lua table.
#include <string.h>

// src: LIB
struct lua_State;
extern "C" {
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
}

// The exe has these texts twice.
// src: EXE [0x00985f30]
extern const char g_szIDName_00985f30[];
// src: EXE [0x00985f38]
extern const char g_szTitleText_00985f38[];
// src: EXE [0x00985f44]
extern const char g_szBodyText_00985f44[];
// src: EXE [0x00985f50]
extern const char g_szActivateButtonText_00985f50[];
// src: EXE [0x00985f64]
extern const char g_szConcept1_00985f64[];
// src: EXE [0x00985f70]
extern const char g_szConcept2_00985f70[];
// src: EXE [0x00985f7c]
extern const char g_szConcept3_00985f7c[];
// src: EXE [0x00985f88]
extern const char g_szAdvisor_00985f88[];
// src: EXE [0x00985f90]
extern const char g_szModal_00985f90[];

// A value kept in the Lua registry.
// src: GUESS (confidence: low)
class LuaValue_006e0070
{
public:
    // src: GUESS (confidence: medium) [0x0086ac60]
    LuaValue_006e0070();
    // src: GUESS (confidence: medium) [0x0086ad10]
    LuaValue_006e0070(lua_State* L, int iIndex);
    // src: GUESS (confidence: medium) [0x0086b230]
    ~LuaValue_006e0070();
    // src: GUESS (confidence: medium) [0x0086b2e0]
    void Set(lua_State* L, int iIndex);

    lua_State* m_L;
    int m_iRef;
};
// One named field of a table.
// src: GUESS (confidence: low)
class LuaField_006e0070
{
public:
    // src: GUESS (confidence: low)
    __forceinline LuaField_006e0070(LuaValue_006e0070& kTable, const char* szKey) : m_pTable(&kTable)
    {
        lua_State* L = kTable.m_L;
        if (L)
        {
            lua_checkstack(L, 1);
            lua_pushstring(L, szKey);
            m_kKey.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    // src: GUESS (confidence: medium) [0x006de8f0]
    const char* ToString() const;
    // src: GUESS (confidence: medium) [0x00677210]
    int ToInt() const;
    // src: GUESS (confidence: medium) [0x006de950]
    bool ToBool() const;

    LuaValue_006e0070* m_pTable;
    LuaValue_006e0070 m_kKey;
};
// src: GUESS (confidence: low)
struct Message_006e0070
{
    int m_iAdvisor;
    char m_szId[0x100];           // +0x004
    char m_szTitle[0x100];        // +0x104
    char m_szBody[0x200];         // +0x204
    char m_szButton[0x80];        // +0x404
    char m_aszConcepts[3][0x80];  // +0x484
    bool m_bModal;                // +0x604
};

// src: GUESS (confidence: low) [0x006e0070]
void ReadMessage_006e0070(lua_State* L, Message_006e0070& kMessage)
{
    LuaValue_006e0070 kTable(L, 1);
    const char* szText = LuaField_006e0070(kTable, g_szIDName_00985f30).ToString();
    if (szText)
        strncpy_s(kMessage.m_szId, sizeof(kMessage.m_szId), szText, sizeof(kMessage.m_szId));
    szText = LuaField_006e0070(kTable, g_szTitleText_00985f38).ToString();
    if (szText)
        strncpy(kMessage.m_szTitle, szText, sizeof(kMessage.m_szTitle));
    szText = LuaField_006e0070(kTable, g_szBodyText_00985f44).ToString();
    if (szText)
        strncpy(kMessage.m_szBody, szText, sizeof(kMessage.m_szBody));
    szText = LuaField_006e0070(kTable, g_szActivateButtonText_00985f50).ToString();
    if (szText)
        strncpy(kMessage.m_szButton, szText, sizeof(kMessage.m_szButton));
    szText = LuaField_006e0070(kTable, g_szConcept1_00985f64).ToString();
    if (szText)
        strncpy(kMessage.m_aszConcepts[0], szText, sizeof(kMessage.m_aszConcepts[0]));
    szText = LuaField_006e0070(kTable, g_szConcept2_00985f70).ToString();
    if (szText)
        strncpy(kMessage.m_aszConcepts[1], szText, sizeof(kMessage.m_aszConcepts[1]));
    szText = LuaField_006e0070(kTable, g_szConcept3_00985f7c).ToString();
    if (szText)
        strncpy(kMessage.m_aszConcepts[2], szText, sizeof(kMessage.m_aszConcepts[2]));
    kMessage.m_iAdvisor = LuaField_006e0070(kTable, g_szAdvisor_00985f88).ToInt();
    kMessage.m_bModal = LuaField_006e0070(kTable, g_szModal_00985f90).ToBool();
}
