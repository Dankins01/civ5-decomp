// c5d-cflags: -/EHsc
// Remembers an owner and keeps the text of a Lua value as a value of the owner's own Lua state.
#include "LuaApi.h"

extern const char g_szEmpty_009a251b[]; // src: EXE [0x009a251b]

// src: GUESS (confidence: low)
class LuaRef_0086b360
{
public:
    // src: GUESS (confidence: low) [0x0086b360]
    const char* ToString() const;
};
// src: GUESS (confidence: low)
class LuaRef_00905250
{
public:
    // src: GUESS (confidence: low) [0x0086aff0]
    bool IsString();
};
// The reference part of a Lua value.
// src: GUESS (confidence: low)
class LuaRef_00904ea0
{
public:
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_00904ea0(const LuaRef_00904ea0& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_00904ea0();
    // src: GUESS (confidence: low)
    lua_State* m_L;
    // src: GUESS (confidence: low)
    int m_iRef;
};
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086ac60]
    LuaObject();
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* L, int idx);
    // Takes the text of a value that may belong to another state.
    // src: GUESS (confidence: low)
    __forceinline void SetText(lua_State* L, LuaRef_00904ea0 kValue)
    {
        lua_checkstack(L, 1);
        if (kValue.m_L != L)
        {
            lua_checkstack(L, 1);
            lua_pushstring(L, ((const LuaRef_0086b360*)&kValue)->ToString());
        }
        else if (!((LuaRef_00905250*)&kValue)->IsString())
        {
            lua_checkstack(L, 1);
            lua_pushstring(L, g_szEmpty_009a251b);
        }
        Set(L, -1);
        lua_settop(L, -2);
    }
    // src: GUESS (confidence: low)
    lua_State* m_L;
    // src: GUESS (confidence: low)
    int m_iRef;
};
// src: GUESS (confidence: low)
struct Owner_0077dc30
{
    // src: GUESS (confidence: low)
    lua_State* m_L;
};

// src: GUESS (confidence: low)
class TextHolder_0077dc30
{
public:
    // src: GUESS (confidence: low) [0x0077dc30]
    TextHolder_0077dc30(Owner_0077dc30* pOwner, LuaRef_00904ea0 kValue);
    // src: GUESS (confidence: low)
    Owner_0077dc30* m_pOwner;
    // src: GUESS (confidence: low)
    LuaObject m_kText;
};

TextHolder_0077dc30::TextHolder_0077dc30(Owner_0077dc30* pOwner, LuaRef_00904ea0 kValue) : m_pOwner(pOwner)
{
    lua_State* L = pOwner->m_L;
    if (L)
        m_kText.SetText(L, kValue);
}
