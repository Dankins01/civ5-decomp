// c5d-cflags: -/EHsc -/GL
// Collects the names of all number keys of a Lua table whose values have the wanted type, twice each, one after the
// other in a buffer of half a megabyte. Names that don't fit any more are left out.
#include <string.h>

// src: LIB
struct lua_State;
extern "C" {
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
int __cdecl lua_gettop(lua_State* L);                                         // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);                               // src: LIB
}

// src: GUESS (confidence: low)
class LuaIterator_0077ed00;
// src: GUESS (confidence: low)
class LuaObject_0077ed00
{
public:
    // src: GUESS (confidence: medium) [0x0086b230]
    ~LuaObject_0077ed00();
    // src: GUESS (confidence: medium) [0x0086b040]
    bool IsTable() const;
    // src: GUESS (confidence: medium) [0x0086aee0]
    int GetType() const;
    // src: GUESS (confidence: medium) [0x0086aea0]
    bool Push() const;
    // src: GUESS (confidence: medium) [0x0086ba10]
    LuaIterator_0077ed00 begin() const;
    // src: GUESS (confidence: medium) [0x0086baa0]
    LuaIterator_0077ed00 end() const;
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

    lua_State* m_pState;
    int m_iRef;
};
// src: GUESS (confidence: low)
class LuaIterator_0077ed00
{
public:
    // src: GUESS (confidence: medium) [0x0086b530]
    bool operator==(const LuaIterator_0077ed00& kOther) const;
    // src: GUESS (confidence: medium) [0x0086b580]
    LuaIterator_0077ed00& operator++();
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const LuaIterator_0077ed00& kOther) const { return !(*this == kOther); }

    const LuaObject_0077ed00* m_pTable;
    LuaObject_0077ed00 m_kKey;
    LuaObject_0077ed00 m_kValue;
};

// src: GUESS (confidence: low)
class NameCollector_0077ed00
{
public:
    // src: GUESS (confidence: low) [0x0077ed00]
    void AddNames(LuaObject_0077ed00 kTable, int iType);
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

    char m_ac000[0x8dc];
    unsigned int m_uiUsed;  // +0x8dc
    int m_i8e0;
    char m_acNames[0x80000];  // +0x8e4
};

void NameCollector_0077ed00::AddNames(LuaObject_0077ed00 kTable, int iType)
{
    if (kTable.IsTable())
    {
        for (LuaIterator_0077ed00 it = kTable.begin(); it != kTable.end(); ++it)
        {
            if (it.m_kKey.GetType() == 3 && it.m_kValue.GetType() == iType)
            {
                const char* szName = it.m_kKey.GetText();
                unsigned int uiSize = strlen(szName) + 1;
                AddName(szName, uiSize);
                AddName(szName, uiSize);
            }
        }
    }
}
