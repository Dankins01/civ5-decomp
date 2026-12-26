// c5d-cflags: -/EHsc -/GL +/GS-
// Collects the names of the functions in a Lua table, each with a longer text when one is known, or else twice.
// The buffer holds half a megabyte; texts that don't fit any more are left out.
#include <string.h>

// src: LIB
struct lua_State;
extern "C" {
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
int __cdecl lua_gettop(lua_State* L);                                         // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);                               // src: LIB
}

// src: GUESS (confidence: low) [0x0086a500]
void PushTable_0086a500(lua_State* pState);

// src: GUESS (confidence: low)
class LuaIterator_0077ee90;
// src: GUESS (confidence: low)
class LuaObject_0077ee90
{
public:
    // src: GUESS (confidence: low) [0x0086ad10]
    LuaObject_0077ee90(lua_State* pState, int iIndex);
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject_0077ee90(const LuaObject_0077ee90& kOther);
    // src: GUESS (confidence: low) [0x0086b680]
    LuaObject_0077ee90 ToText() const;
    // src: GUESS (confidence: low) [0x0086b360]
    const char* ToString() const;
    // src: GUESS (confidence: low) [0x0086afa0]
    bool IsNil() const;
    // src: GUESS (confidence: low) [0x0086b430]
    LuaObject_0077ee90 GetField(const LuaObject_0077ee90& kKey) const;
    // src: GUESS (confidence: medium) [0x0086b230]
    ~LuaObject_0077ee90();
    // src: GUESS (confidence: medium) [0x0086b040]
    bool IsTable() const;
    // src: GUESS (confidence: medium) [0x0086aee0]
    int GetType() const;
    // src: GUESS (confidence: medium) [0x0086af30]
    const char* GetTypeName() const;
    // src: GUESS (confidence: medium) [0x0086aea0]
    bool Push() const;
    // src: GUESS (confidence: medium) [0x0086ba10]
    LuaIterator_0077ee90 begin() const;
    // src: GUESS (confidence: medium) [0x0086baa0]
    LuaIterator_0077ee90 end() const;
  
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const
    {
        const char* szText = 0;
        if (Push())
        {
            int iTop = lua_gettop(m_pState);
            szText = lua_tolstring(m_pState, iTop, 0);
            lua_settop(m_pState, -2);
        }
        return szText;
    }

    lua_State* m_pState;  // src: GUESS (confidence: low)
    int m_iRef;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaIterator_0077ee90
{
public:
    // src: GUESS (confidence: medium) [0x0086b530]
    bool operator==(const LuaIterator_0077ee90& kOther) const;
    // src: GUESS (confidence: medium) [0x0086b580]
    LuaIterator_0077ee90& operator++();
  
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const LuaIterator_0077ee90& kOther) const { return !(*this == kOther); }

    const LuaObject_0077ee90* m_pTable;  // src: GUESS (confidence: low)
    LuaObject_0077ee90 m_kKey;  // src: GUESS (confidence: low)
    LuaObject_0077ee90 m_kValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TableEntry_0077dae0
{
    // src: GUESS (confidence: low) [0x0077dae0]
    TableEntry_0077dae0(LuaObject_0077ee90* pkTable, LuaObject_0077ee90 kKey);

    LuaObject_0077ee90* m_pkTable;  // src: GUESS (confidence: low)
    LuaObject_0077ee90 m_kKey;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TableValue_0077ee90
{
    // src: GUESS (confidence: low)
    __forceinline TableValue_0077ee90(const TableEntry_0077dae0& kEntry) : m_pkTable(kEntry.m_pkTable),
        m_kKey(kEntry.m_kKey) {}
    // src: GUESS (confidence: low)
    __forceinline bool IsSet() const { return !m_pkTable->GetField(m_kKey).IsNil(); }

    LuaObject_0077ee90* m_pkTable;  // src: GUESS (confidence: low)
    LuaObject_0077ee90 m_kKey;  // src: GUESS (confidence: low)
};
__forceinline LuaObject_0077ee90 NewTable(lua_State* pState)
{
    PushTable_0086a500(pState);
    LuaObject_0077ee90 kTable(pState, -1);
    lua_settop(pState, -2);
    return kTable;
}
__forceinline TableValue_0077ee90 GetEntry(LuaObject_0077ee90& kTable, LuaObject_0077ee90 kKey)
{
    return TableEntry_0077dae0(&kTable, kKey);
}
// src: GUESS (confidence: low) [0x009a27e8]
extern const char g_szFunction_009a27e8[];
// src: GUESS (confidence: low)
class NameBuffer_0077ee90
{
public:
    // src: GUESS (confidence: low) [0x0077cc90]
    void Append(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline void AddName(const char* szName, unsigned int uiSize)
    {
        unsigned int uiEnd = m_uiUsed + uiSize;
        if (uiEnd <= sizeof(m_acNames))
        {
            memcpy(m_acNames + m_uiUsed, szName, uiSize);
            m_uiUsed = uiEnd;
        }
    }
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    int m_i04;
    char m_acNames[0x80000];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NameCollector_0077ee90
{
public:
    // src: GUESS (confidence: low) [0x0077ee90]
    void AddFunctions(LuaObject_0077ee90 kTable);
private:
    char m_ac000[0x8dc];
    NameBuffer_0077ee90 m_kNames;  // src: GUESS (confidence: low)
};

void NameCollector_0077ee90::AddFunctions(LuaObject_0077ee90 kTable)
{
    if (kTable.IsTable())
    {
        LuaObject_0077ee90 kTexts(NewTable(kTable.m_pState));
        for (LuaIterator_0077ee90 it = kTable.begin(); it != kTable.end(); ++it)
        {
            if (it.m_kKey.GetType() == 4 && it.m_kValue.GetType() == 6)
            {
                m_kNames.Append(g_szFunction_009a27e8);
                const char* szName = it.m_kKey.GetText();
                unsigned int uiSize = strlen(szName) + 1;
                if (GetEntry(kTexts, it.m_kValue).IsSet())
                {
                    LuaObject_0077ee90 kText(it.m_kValue.ToText());
                    m_kNames.Append(kText.ToString());
                    m_kNames.AddName(szName, uiSize);
                }
                else
                {
                    m_kNames.AddName(szName, uiSize);
                    m_kNames.AddName(szName, uiSize);
                }
            }
        }
    }
}
