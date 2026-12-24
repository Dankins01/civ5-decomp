// c5d-cflags: -/EHsc -/GL
// The FLua table entry's constructor with a table as the key.

#include "LuaApi.h"

// Can't push table.  It belongs to a dfferent lua state.
// (the game holds this text more than once, so this copy is named by its address)
// src: EXE
extern const char g_szTableOtherState_009a2af0[];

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

// An FLua table (as in f_0086b090.cpp).
// src: GUESS (confidence: low)
class LuaRef_0077e3f0
{
public:
    LuaRef_0077e3f0(const LuaRef_0077e3f0& kOther);  // src: GUESS (confidence: low) [0x0086ac70]
    ~LuaRef_0077e3f0();  // src: GUESS (confidence: low) [0x0086b230]
    bool PushTable() const;  // src: GUESS (confidence: low) [0x0086b090]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;       // src: GUESS (confidence: low)
};

// Pushes the value, or nil when there is none.
// src: GUESS (confidence: medium) [0x0077ce80]
static void ToStack_0077ce80(lua_State* L, const LuaRef_0077e3f0& val)
{
    if (val.m_L && val.m_L != L)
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
            LogError(g_szTableOtherState_009a2af0);
            lua_checkstack(L, 1);
            lua_pushnil(L);
        }
    }
    else if (!val.m_L || !const_cast<LuaRef_0077e3f0&>(val).PushTable())
    {
        lua_checkstack(L, 1);
        lua_pushnil(L);
    }
}

class Object_0077e3f0;
// An entry of a Lua table: the table and the value read from it.
// src: GUESS (confidence: low)
struct Value_0077e3f0
{
    Value_0077e3f0(Object_0077e3f0* pkTable) : m_pkTable(pkTable) {}

    Object_0077e3f0* m_pkTable;  // src: GUESS (confidence: low)
    LuaObject m_kRef;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Reader_0077e3f0 : public Value_0077e3f0
{
    Reader_0077e3f0(Object_0077e3f0* pkTable, LuaRef_0077e3f0 kKey);  // src: GUESS (confidence: low) [0x0077da60]
};
// The value a table is read through.
// src: GUESS (confidence: low)
class Object_0077e3f0 : public LuaObject
{
};

// src: GUESS (confidence: low) [0x0077da60]
Reader_0077e3f0::Reader_0077e3f0(Object_0077e3f0* pkTable, LuaRef_0077e3f0 kKey)
    : Value_0077e3f0(pkTable)
{
    lua_State* L = pkTable->m_L;
    if (L)
    {
        LuaRef_0077e3f0 kCopy(kKey);
        lua_checkstack(L, 1);
        ToStack_0077ce80(L, kCopy);
        m_kRef.Set(L, -1);
        lua_settop(L, -2);
    }
}
