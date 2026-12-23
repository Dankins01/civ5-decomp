// c5d-cflags: -/EHsc -/GL +/GS-
// Makes a Lua function from its text, or from the text of its body, and returns a reference to it.
#include <assert.h>
#include <stdio.h>
#include <string.h>

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_REGISTRYINDEX = -10000, LUA_NOREF = -2 };
extern "C" {
int __cdecl lua_checkstack(lua_State* L, int iExtra);  // src: LIB
int __cdecl luaL_loadstring(lua_State* L, const char* szText);  // src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int iIndex, unsigned int* puiLength);  // src: LIB
void __cdecl lua_settop(lua_State* L, int iIndex);  // src: LIB
void __cdecl luaL_unref(lua_State* L, int iTable, int iRef);  // src: LIB
}
// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);
// src: GUESS (confidence: low) [0x0086a2a0]
bool CallFunction_0086b840(lua_State* L, unsigned int uiArguments, unsigned int uiResults);

// The exe has these texts twice.
// src: EXE [0x009ce0bc]
extern const char g_szError_009ce0bc[];
// src: EXE [0x009ce08c]
extern const char g_szSyntaxError_009ce08c[];
// src: EXE [0x009ce0a0]
extern const char g_szMemoryAllocationError_009ce0a0[];

// src: GUESS (confidence: low)
class LuaRef_0086b840
{
public:
    // src: GUESS (confidence: low)
    __forceinline LuaRef_0086b840() : m_pState(0), m_iRef(LUA_NOREF) {}
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_0086b840(const LuaRef_0086b840& kOther);
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* L, int iIndex);

    lua_State* m_pState;
    int m_iRef;
};
// Gives a reference back when it goes out of scope.
// src: GUESS (confidence: low)
struct LuaRefOwner_0086b840
{
    // src: GUESS (confidence: low)
    __forceinline LuaRefOwner_0086b840() : m_pState(0), m_iRef(LUA_NOREF) {}
    // src: GUESS (confidence: low)
    __forceinline void Take(const LuaRef_0086b840& kRef)
    {
        m_iRef = kRef.m_iRef;
        m_pState = kRef.m_pState;
    }
    // src: GUESS (confidence: low)
    __forceinline ~LuaRefOwner_0086b840()
    {
        if (m_pState && m_iRef != LUA_NOREF)
            luaL_unref(m_pState, LUA_REGISTRYINDEX, m_iRef);
    }

    lua_State* m_pState;
    int m_iRef;
};
// src: GUESS (confidence: low)
__forceinline bool IsFunction_0086b840(const char* szText)
{
    return strlen(szText) > 8 && szText[0] == 'f' && szText[1] == 'u' && szText[2] == 'n' && szText[3] == 'c' &&
           szText[4] == 't' && szText[5] == 'i' && szText[6] == 'o' && szText[7] == 'n';
}

// src: GUESS (confidence: low) [0x0086b840]
LuaRef_0086b840 MakeFunction_0086b840(lua_State* L, const char* szText)
{
    if (!(L && szText))
        _wassert(L"L && szCode", L"..\Source\FLuaTypes.cpp", 0x376);
    if (!L || !szText)
        return LuaRef_0086b840();
    char szCode[0x800];
    if (IsFunction_0086b840(szText))
        sprintf_s(szCode, sizeof(szCode), "return %s", szText);
    else
        sprintf_s(szCode, sizeof(szCode), "return function() %s end", szText);
    LuaRefOwner_0086b840 kOwner;
    LuaRef_0086b840 kFunction;
    lua_checkstack(L, 1);
    switch (luaL_loadstring(L, szCode))
    {
    case 0:
        if (CallFunction_0086b840(L, 0, 1))
        {
            kFunction.Set(L, -1);
            lua_settop(L, -2);
            kOwner.Take(kFunction);
        }
        break;
    case 3:
        LogError(g_szSyntaxError_009ce08c, lua_tolstring(L, -1, 0));
        lua_settop(L, -2);
        break;
    case 4:
        LogError(g_szMemoryAllocationError_009ce0a0, lua_tolstring(L, -1, 0));
        lua_settop(L, -2);
        break;
    default:
        LogError(g_szError_009ce0bc, lua_tolstring(L, -1, 0));
        lua_settop(L, -2);
        break;
    }
    return kFunction;
}
