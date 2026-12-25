// c5d-cflags: -/EHsc -/GL +/GS-
// Collects the names of all text keys of a Lua table, each with a longer text for functions that are known by one, or
// else twice. The buffer holds half a megabyte; texts that don't fit any more are left out.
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
class LuaIterator_0077e690;
// src: GUESS (confidence: low)
class LuaObject_0077e690
{
public:
    // src: GUESS (confidence: low) [0x0086ad10]
    LuaObject_0077e690(lua_State* pState, int iIndex);
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject_0077e690(const LuaObject_0077e690& kOther);
    // src: GUESS (confidence: low) [0x0086b680]
    LuaObject_0077e690 ToText() const;
    // src: GUESS (confidence: low) [0x0086b360]
    const char* ToString() const;
    // src: GUESS (confidence: low) [0x0086afa0]
    bool IsNil() const;
    // src: GUESS (confidence: low) [0x0086b430]
    LuaObject_0077e690 GetField(const LuaObject_0077e690& kKey) const;
    // src: GUESS (confidence: medium) [0x0086b230]
    ~LuaObject_0077e690();
    // src: GUESS (confidence: medium) [0x0086b040]
    bool IsTable() const;
    // src: GUESS (confidence: medium) [0x0086aee0]
    int GetType() const;
    // src: GUESS (confidence: medium) [0x0086af30]
    const char* GetTypeName() const;
    // src: GUESS (confidence: medium) [0x0086aea0]
    bool Push() const;
    // src: GUESS (confidence: medium) [0x0086ba10]
    LuaIterator_0077e690 begin() const;
    // src: GUESS (confidence: medium) [0x0086baa0]
    LuaIterator_0077e690 end() const;
  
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
class LuaIterator_0077e690
{
public:
    // src: GUESS (confidence: medium) [0x0086b530]
    bool operator==(const LuaIterator_0077e690& kOther) const;
    // src: GUESS (confidence: medium) [0x0086b580]
    LuaIterator_0077e690& operator++();
  
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const LuaIterator_0077e690& kOther) const { return !(*this == kOther); }

    const LuaObject_0077e690* m_pTable;  // src: GUESS (confidence: low)
    LuaObject_0077e690 m_kKey;  // src: GUESS (confidence: low)
    LuaObject_0077e690 m_kValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TableEntry_0077dae0
{
    // src: GUESS (confidence: low) [0x0077dae0]
    TableEntry_0077dae0(LuaObject_0077e690* pkTable, LuaObject_0077e690 kKey);

    LuaObject_0077e690* m_pkTable;  // src: GUESS (confidence: low)
    LuaObject_0077e690 m_kKey;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TableValue_0077e690
{
    // src: GUESS (confidence: low)
    __forceinline TableValue_0077e690(const TableEntry_0077dae0& kEntry) : m_pkTable(kEntry.m_pkTable),
        m_kKey(kEntry.m_kKey) {}
    // src: GUESS (confidence: low)
    __forceinline bool IsSet() const { return !m_pkTable->GetField(m_kKey).IsNil(); }

    LuaObject_0077e690* m_pkTable;  // src: GUESS (confidence: low)
    LuaObject_0077e690 m_kKey;  // src: GUESS (confidence: low)
};
__forceinline LuaObject_0077e690 NewTable(lua_State* pState)
{
    PushTable_0086a500(pState);
    LuaObject_0077e690 kTable(pState, -1);
    lua_settop(pState, -2);
    return kTable;
}
__forceinline TableValue_0077e690 GetEntry(LuaObject_0077e690& kTable, LuaObject_0077e690 kKey)
{
    return TableEntry_0077dae0(&kTable, kKey);
}
// src: GUESS (confidence: low)
class NameCollector_0077e690
{
public:
    // src: GUESS (confidence: low) [0x0077e690]
    void AddKeys(LuaObject_0077e690 kTable);
    // src: GUESS (confidence: low) [0x0077d3f0]
    void AddType(int iType);
  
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
  
    // src: GUESS (confidence: low)
    __forceinline void AddText(const char* szName) { AddName(szName, strlen(szName) + 1); }

    char m_ac000[0x8dc];  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // +0x8dc, src: GUESS (confidence: low)
    int m_i8e0;  // src: GUESS (confidence: low)
    char m_acNames[0x80000];  // +0x8e4, src: GUESS (confidence: low)
};

void NameCollector_0077e690::AddKeys(LuaObject_0077e690 kTable)
{
    if (kTable.IsTable())
    {
        LuaObject_0077e690 kTexts(NewTable(kTable.m_pState));
        for (LuaIterator_0077e690 it = kTable.begin(); it != kTable.end(); ++it)
        {
            if (it.m_kKey.GetType() == 4)
            {
                int iType = it.m_kValue.GetType();
                AddType(iType);
                const char* szName = it.m_kKey.GetText();
                if (iType == 6 && GetEntry(kTexts, it.m_kValue).IsSet())
                {
                    LuaObject_0077e690 kText(it.m_kValue.ToText());
                    AddText(kText.ToString());
                    AddText(szName);
                }
                else
                {
                    unsigned int uiSize = strlen(szName) + 1;
                    AddName(szName, uiSize);
                    AddName(szName, uiSize);
                }
            }
        }
    }
}
