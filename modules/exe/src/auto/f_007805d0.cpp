// c5d-cflags: -/EHsc -/GL
// The weak table kept for a Lua state; made when the state doesn't have one yet.
#include <new>

struct lua_State;
// src: GUESS (confidence: low)
struct LuaRef_00904ea0
{
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_00904ea0(const LuaRef_00904ea0& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_00904ea0();
    lua_State* m_pkLuaState;  // src: GUESS (confidence: low)
    int m_iRef;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LuaRef_009052f0
{
    // src: GUESS (confidence: low) [0x0086b0e0]
    void SetTableMode(const char* pszMode) const;
};
// src: GUESS (confidence: low) [0x0086b730]
LuaRef_00904ea0 CreateTable_0086b730(lua_State* L, int narr, int nrec);
// src: GUESS (confidence: low) [0x009a2878]
extern const char g_szMode_007805d0[];
// src: GUESS (confidence: low)
class Array_00780180
{
public:
    // src: GUESS (confidence: low) [0x00780180]
    void Grow(unsigned int uiMin);
    // src: GUESS (confidence: low)
    __forceinline unsigned int Add(const LuaRef_00904ea0& kItem)
    {
        if (m_uiSize == m_uiMaxSize)
            Grow(m_uiMaxSize);
        new (&m_pItems[m_uiSize]) LuaRef_00904ea0(kItem);
        return m_uiSize++;
    }

    LuaRef_00904ea0* m_pItems;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0077e3f0
{
public:
    // src: GUESS (confidence: low) [0x007805d0]
    LuaRef_00904ea0* GetTable(lua_State* L);
private:
    int m_ai00[3];
    Array_00780180 m_kTables;  // +0x0c, src: GUESS (confidence: low)
};

LuaRef_00904ea0* Object_0077e3f0::GetTable(lua_State* L)
{
    for (unsigned int ui = 0; ui < m_kTables.m_uiSize; ++ui)
    {
        if (m_kTables.m_pItems[ui].m_pkLuaState == L)
            return &m_kTables.m_pItems[ui];
    }
    LuaRef_00904ea0 kTable = CreateTable_0086b730(L, 4, 0);
    ((LuaRef_009052f0*)&kTable)->SetTableMode(g_szMode_007805d0);
    m_kTables.Add(kTable);
    Array_00780180& kTables = m_kTables;
    unsigned int uiCount = kTables.m_uiSize;
    return &kTables.m_pItems[uiCount - 1];
}
