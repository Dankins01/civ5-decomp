// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Reads a record from what a Lua function was called with: a table with a name and its number, and four values.
#include <string.h>
// src: LIB (Lua 5.1)
struct lua_State;
extern "C"
{
int __cdecl lua_gettop(lua_State* L);  // src: LIB (Lua 5.1)
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB (Lua 5.1)
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB (Lua 5.1)
float __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB (Lua 5.1)
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB (Lua 5.1)
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB (Lua 5.1)
const char* __cdecl lua_tolstring(lua_State* L, int idx, size_t* len);  // src: LIB (Lua 5.1)
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB (Lua 5.1)
}
class LuaIterator_0077e690;
// A value kept in the Lua registry.
// src: GUESS (confidence: low)
class LuaObject_0077e690
{
public:
    // src: GUESS (confidence: low) [0x0086ad10]
    LuaObject_0077e690(lua_State* pState, int iIndex);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject_0077e690();
    // src: GUESS (confidence: low) [0x0086aea0]
    bool Push() const;
    // src: GUESS (confidence: low) [0x0086ba10]
    LuaIterator_0077e690 begin() const;
    // src: GUESS (confidence: low) [0x0086baa0]
    LuaIterator_0077e690 end() const;
    // src: GUESS (confidence: low)
    __forceinline float ToNumber() const
    {
        float fValue = 0.0f;
        if (Push())
        {
            fValue = lua_tonumber(m_pState, lua_gettop(m_pState));
            lua_settop(m_pState, -2);
        }
        return fValue;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* ToText() const
    {
        const char* szText = 0;
        if (Push())
        {
            const int iTop = lua_gettop(m_pState);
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
    // src: GUESS (confidence: low) [0x0086b530]
    bool operator==(const LuaIterator_0077e690& kOther) const;
    // src: GUESS (confidence: low)
    __forceinline bool operator!=(const LuaIterator_0077e690& kOther) const { return !(*this == kOther); }
    // src: GUESS (confidence: low) [0x0086b580]
    LuaIterator_0077e690& operator++();
    // src: GUESS (confidence: low) [0x0086b790]
    LuaIterator_0077e690& operator=(const LuaIterator_0077e690& kOther);
    const LuaObject_0077e690* m_pTable;  // src: GUESS (confidence: low)
    LuaObject_0077e690 m_kKey;  // src: GUESS (confidence: low)
    LuaObject_0077e690 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Body_00704b50
{
    char m_aacNames[1][12];  // src: GUESS (confidence: low)
    union
    {
        bool m_bSet;  // src: GUESS (confidence: low)
        float m_afNumbers[1];  // src: GUESS (confidence: low)
    };
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    bool m_bThird;  // src: GUESS (confidence: low)
    int m_iFourth;  // src: GUESS (confidence: low)
    bool m_bValid;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006dd400]
void ReadRecord_00704b50(lua_State* L, Body_00704b50* pkBody)
{
    LuaObject_0077e690 kTable(L, 1);
    int iCount = 0;
    LuaIterator_0077e690 it = kTable.begin();
    for (; it != kTable.end(); ++it)
        ++iCount;
    memset(pkBody, 0, sizeof(pkBody->m_aacNames) + sizeof(pkBody->m_bSet));
    pkBody->m_iCount = iCount;
    pkBody->m_iFirst = lua_tointeger(L, 2);
    pkBody->m_iSecond = lua_tointeger(L, 3);
    pkBody->m_bThird = lua_toboolean(L, 4) != 0;
    pkBody->m_iFourth = lua_tointeger(L, 5);
    int i = 0;
    for (it = kTable.begin(); it != kTable.end(); ++it)
    {
        const float fNumber = it.m_kValue.ToNumber();
        const char* szName = it.m_kKey.ToText();
        strncpy(pkBody->m_aacNames[i], szName, sizeof(pkBody->m_aacNames[i]));
        pkBody->m_afNumbers[i] = fNumber;
        ++i;
    }
    pkBody->m_bValid = true;
}
