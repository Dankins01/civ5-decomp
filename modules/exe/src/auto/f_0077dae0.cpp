// c5d-cflags: -/EHsc -/GL
// The FLua table entry's constructor with a value as the key.

#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// While set, a value of another Lua state may be pushed too.
extern bool g_bAllowOtherState_05efc9ac;  // src: GUESS (confidence: low) [0x05efc9ac]

// A value kept in the Lua registry; the empty-handed part all the FLua types share.
// src: GUESS (confidence: low)
class LuaObject
{
public:
    LuaObject();  // src: GUESS (confidence: low) [0x0086ac60]
    LuaObject(const LuaObject& kOther);  // src: GUESS (confidence: low) [0x0086ac70]
    ~LuaObject();  // src: GUESS (confidence: low) [0x0086b230]

    void Set(lua_State* L, int iIndex);  // src: GUESS (confidence: low) [0x0086b2e0]
    LuaObject GetField(const LuaObject& kKey) const;  // src: GUESS (confidence: low) [0x0086b430]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};

// An FLua value (as in f_0086aea0.cpp).
// src: GUESS (confidence: low)
class LuaRef_009050d0 : public LuaObject
{
public:
    bool Push();  // src: GUESS (confidence: low) [0x0086aea0]
};

// Pushes the value, or nil when there is none.
// src: GUESS (confidence: medium) [0x0077cd80]
static void ToStack_0077cd80(lua_State* L, const LuaRef_009050d0& val)
{
    if (!val.m_L)
    {
        lua_pushnil(L);
    }
    else if (val.m_L != L)
    {
        if (g_bAllowOtherState_05efc9ac)
        {
            lua_checkstack(L, 1);
            int iRef = val.m_ref;
            if (iRef == -2)  // LUA_NOREF
                lua_pushnil(L);
            else
                lua_rawgeti(L, -10000, iRef);  // LUA_REGISTRYINDEX
        }
        else
        {
            LogError("Can't push lua value.  It belongs to a dfferent lua state.");
            lua_checkstack(L, 1);
            lua_pushnil(L);
        }
    }
    else if (!const_cast<LuaRef_009050d0&>(val).Push())
    {
        lua_checkstack(L, 1);
        lua_pushnil(L);
    }
}

// An entry of a Lua table: the table and the value read from it.
// src: GUESS (confidence: low)
struct TableEntry_0077dae0
{
    TableEntry_0077dae0(LuaObject* pkTable, LuaRef_009050d0 kKey);  // src: GUESS (confidence: low) [0x0077dae0]

    LuaObject* m_pkTable;  // src: GUESS (confidence: low)
    LuaObject m_kRef;      // src: GUESS (confidence: low)
};

TableEntry_0077dae0::TableEntry_0077dae0(LuaObject* pkTable, LuaRef_009050d0 kKey)
    : m_pkTable(pkTable)
{
    lua_State* L = pkTable->m_L;
    if (L)
    {
        LuaRef_009050d0 kCopy(kKey);
        lua_checkstack(L, 1);
        ToStack_0077cd80(L, kCopy);
        m_kRef.Set(L, -1);
        lua_settop(L, -2);
    }
}
