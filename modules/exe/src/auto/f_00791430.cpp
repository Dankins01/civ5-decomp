// c5d-cflags: -/EHsc
// FLua::Table::SetField (FLuaTypes.h) with a Lua value as the key and a string, taken by value,
// as the value: checks the key belongs to the same Lua state and isn't nil, then sets
// table[key] = string.
#include "FStringA.h"
#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (as in f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// src: GUESS (confidence: low) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE [0x00970d28]
extern const char g_szKeyOtherState_00970d28[];
// src: EXE [0x00970d00]
extern const char g_szNilKey_00970d00[];
// src: EXE [0x00970cd4]
extern const char g_szInvalidKey_00970cd4[];

// An FLua value (as in f_0086aea0.cpp).
// src: GUESS (confidence: low)
class LuaRef_009050d0
{
public:
    // src: GUESS (confidence: low) [0x0086aea0]
    bool Push();

    // src: GUESS (confidence: low)
    lua_State* m_L;
    // src: GUESS (confidence: low)
    int m_ref;
};

// The FLua table (as in f_0086b090.cpp); only what this needs is declared.
// src: GUESS (confidence: high) [0x009052f0]
struct LuaRef_009052f0
{
    // src: GUESS (confidence: high)
    lua_State* m_pkLuaState;
    // src: GUESS (confidence: high)
    int m_iRef;

    // src: GUESS (confidence: high) [0x0086b090]
    bool PushTable() const;

    // src: SDK (FLuaTypes.h)
    template <class T>
    void SetField(const LuaRef_009050d0& kKey, T val);
};

template <class T>
void LuaRef_009052f0::SetField(const LuaRef_009050d0& kKey, T val)
{
    lua_State* L = m_pkLuaState;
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
                const char* szValue = val.m_pszData;
                lua_checkstack(L, 1);
                lua_pushstring(L, szValue);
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

// src: SDK (FLuaTypes.h) [0x00791430]
template void LuaRef_009052f0::SetField<SaveString_007975e0>(const LuaRef_009050d0&, SaveString_007975e0);
