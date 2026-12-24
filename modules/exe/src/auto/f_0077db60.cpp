// c5d-cflags: -/EHsc -/GL
// FLua::Table::SetField (FLuaTypes.h) with a Lua value as the key and a function, taken by value, as the value: checks
// the key belongs to the same Lua state and isn't nil, then sets table[key] = value.

#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE [0x00970d28]
extern const char g_szKeyOtherState_00970d28[];
// src: EXE [0x00970d00]
extern const char g_szNilKey_00970d00[];
// src: EXE [0x00970cd4]
extern const char g_szInvalidKey_00970cd4[];

// While set, a value of another Lua state may be pushed too.
extern bool g_bAllowOtherState_05efc9ac;  // src: GUESS (confidence: low) [0x05efc9ac]

// A value kept in the Lua registry; the empty-handed part all the FLua types share.
// src: GUESS (confidence: medium)
class LuaObject
{
public:
    LuaObject(const LuaObject& other);  // src: GUESS (confidence: medium) [0x0086ac70]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]

    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_ref;  // src: GUESS (confidence: medium)
};

// An FLua value (as in f_0086aea0.cpp).
// src: GUESS (confidence: low)
class LuaRef_009050d0 : public LuaObject
{
public:
    bool Push();  // src: GUESS (confidence: low) [0x0086aea0]
};

// The FLua table (as in f_0086b090.cpp).
// src: GUESS (confidence: high) [0x009052f0]
struct LuaRef_009052f0 : public LuaObject
{
    bool PushTable() const;  // src: GUESS (confidence: high) [0x0086b090]

    // src: SDK (FLuaTypes.h)
    template <class T>
    void SetField(const LuaRef_009050d0& kKey, T val);
};

// The FLua function (as in f_0086b1e0.cpp).
// src: GUESS (confidence: low)
struct LuaRef_00905440 : public LuaObject
{
    bool PushFunction() const;  // src: GUESS (confidence: low) [0x0086b1e0]
};

// Pushes the value, or nil when there is none.
// src: GUESS (confidence: medium) [0x0077ce00]
static void ToStack_0077ce00(lua_State* L, const LuaRef_00905440& val)
{
    if (val.m_L != L)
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
            LogError("Can't push function.  It belongs to a dfferent lua state.");
            lua_checkstack(L, 1);
            lua_pushnil(L);
        }
    }
    else if (!val.PushFunction())
    {
        lua_checkstack(L, 1);
        lua_pushnil(L);
    }
}

template <class T>
void LuaRef_009052f0::SetField(const LuaRef_009050d0& kKey, T val)
{
    lua_State* L = m_L;
    if (L != kKey.m_L)
    {
        LogError(g_szKeyOtherState_00970d28);
    }
    else if (PushTable())
    {
        if (const_cast<LuaRef_009050d0&>(kKey).Push())
        {
            if (lua_type(L, -1) == LUA_TNIL)
            {
                lua_settop(L, -2);
                LogError(g_szNilKey_00970d00);
            }
            else
            {
                T kCopy(val);
                lua_checkstack(L, 1);
                ToStack_0077ce00(L, kCopy);
                lua_rawset(L, -3);
            }
        }
        else
        {
            LogError(g_szInvalidKey_00970cd4);
        }
        lua_settop(L, -2);
    }
}

// src: SDK (FLuaTypes.h) [0x0077db60]
template void LuaRef_009052f0::SetField<LuaRef_00905440>(const LuaRef_009050d0&, LuaRef_00905440);
