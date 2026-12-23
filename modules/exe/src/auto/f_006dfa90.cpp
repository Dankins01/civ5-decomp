// c5d-cflags: -/GL -/EHsc
// Reads what a popup shows and does from a Lua table.
#include <string.h>

// src: LIB
struct lua_State;
extern "C" {
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
}

// The exe has these texts twice.
// src: EXE [0x00985bd8]
extern const char g_szType_00985bd8[];
// src: EXE [0x00985be0]
extern const char g_szText_00985be0[];
// src: EXE [0x00985be8]
extern const char g_szChoice1_00985be8[];
// src: EXE [0x00985bf0]
extern const char g_szChoice2_00985bf0[];
// src: EXE [0x00985bf8]
extern const char g_szChoice3_00985bf8[];
// src: EXE [0x00985c00]
extern const char g_szOption1_00985c00[];
// src: EXE [0x00985c08]
extern const char g_szOption2_00985c08[];
// src: EXE [0x00985c10]
extern const char g_szData1_00985c10[];
// src: EXE [0x00985c18]
extern const char g_szData2_00985c18[];
// src: EXE [0x00985c20]
extern const char g_szData3_00985c20[];
// src: EXE [0x00985c28]
extern const char g_szData4_00985c28[];
// src: EXE [0x00985c30]
extern const char g_szData5_00985c30[];
// src: EXE [0x00985c38]
extern const char g_szPriority_00985c38[];
// src: EXE [0x00985c44]
extern const char g_szPriority_00985c44[];

// A value kept in the Lua registry.
// src: GUESS (confidence: low)
class LuaValue_006dfa90
{
public:
    // src: GUESS (confidence: medium) [0x0086ac60]
    LuaValue_006dfa90();
    // src: GUESS (confidence: medium) [0x0086ad10]
    LuaValue_006dfa90(lua_State* L, int iIndex);
    // src: GUESS (confidence: medium) [0x0086b230]
    ~LuaValue_006dfa90();
    // src: GUESS (confidence: medium) [0x0086b2e0]
    void Set(lua_State* L, int iIndex);

    // src: GUESS (confidence: medium) [0x0086b430]
    LuaValue_006dfa90 Get(const LuaValue_006dfa90& kKey) const;
    // src: GUESS (confidence: medium) [0x0086afa0]
    bool IsNil() const;

    lua_State* m_L;
    int m_iRef;
};
// One named field of a table.
// src: GUESS (confidence: low)
class LuaField_006dfa90
{
public:
    // src: GUESS (confidence: low)
    __forceinline LuaField_006dfa90(LuaValue_006dfa90& kTable, const char* szKey) : m_pTable(&kTable)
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
    // src: GUESS (confidence: low)
    __forceinline bool IsSet() const { return !m_pTable->Get(m_kKey).IsNil(); }

    LuaValue_006dfa90* m_pTable;
    LuaValue_006dfa90 m_kKey;
};
// src: GUESS (confidence: low)
struct PopupInfo_006dfa90
{
    int m_i00;
    int m_iType;               // +0x004
    int m_iPriority;           // +0x008
    char m_szText[0x200];      // +0x00c
    char m_aszChoices[3][0x80];// +0x20c
    int m_iOptions;            // +0x38c
    bool m_abOptions[20];      // +0x390
    int m_iData;               // +0x3a4
    int m_aiData[5];           // +0x3a8
};

// src: GUESS (confidence: low) [0x006dfa90]
void ReadPopup_006dfa90(lua_State* L, PopupInfo_006dfa90& kPopup)
{
    LuaValue_006dfa90 kTable(L, 1);
    kPopup.m_iType = LuaField_006dfa90(kTable, g_szType_00985bd8).ToInt();
    const char* szText = LuaField_006dfa90(kTable, g_szText_00985be0).ToString();
    const char* szChoice1 = LuaField_006dfa90(kTable, g_szChoice1_00985be8).ToString();
    const char* szChoice2 = LuaField_006dfa90(kTable, g_szChoice2_00985bf0).ToString();
    const char* szChoice3 = LuaField_006dfa90(kTable, g_szChoice3_00985bf8).ToString();
    if (szText)
        strncpy(kPopup.m_szText, szText, sizeof(kPopup.m_szText));
    if (szChoice1)
        strncpy(kPopup.m_aszChoices[0], szChoice1, sizeof(kPopup.m_aszChoices[0]));
    if (szChoice2)
        strncpy(kPopup.m_aszChoices[1], szChoice2, sizeof(kPopup.m_aszChoices[1]));
    if (szChoice3)
        strncpy(kPopup.m_aszChoices[2], szChoice3, sizeof(kPopup.m_aszChoices[2]));
    kPopup.m_abOptions[0] = LuaField_006dfa90(kTable, g_szOption1_00985c00).ToBool();
    kPopup.m_abOptions[1] = LuaField_006dfa90(kTable, g_szOption2_00985c08).ToBool();
    kPopup.m_iOptions = 2;
    kPopup.m_aiData[0] = LuaField_006dfa90(kTable, g_szData1_00985c10).ToInt();
    kPopup.m_aiData[1] = LuaField_006dfa90(kTable, g_szData2_00985c18).ToInt();
    kPopup.m_aiData[2] = LuaField_006dfa90(kTable, g_szData3_00985c20).ToInt();
    kPopup.m_aiData[3] = LuaField_006dfa90(kTable, g_szData4_00985c28).ToInt();
    kPopup.m_aiData[4] = LuaField_006dfa90(kTable, g_szData5_00985c30).ToInt();
    kPopup.m_iData = 5;
    if (LuaField_006dfa90(kTable, g_szPriority_00985c38).IsSet())
        kPopup.m_iPriority = LuaField_006dfa90(kTable, g_szPriority_00985c44).ToInt();
}
