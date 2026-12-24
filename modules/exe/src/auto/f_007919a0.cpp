// c5d-cflags: -/EHsc -/GL
// Opens the log of the sounds: a Lua table with a count and a table of the sounds that were triggered.

struct lua_State;
// src: GUESS (confidence: low)
struct LuaRef_00904f40
{
    lua_State* m_pkLuaState;  // src: GUESS (confidence: low)
    int m_iRef;               // src: GUESS (confidence: low)
};
struct lua_State;
class LuaObject;
// src: GUESS (confidence: low)
struct LuaRef_00904ea0
{
    // src: GUESS (confidence: low)
    LuaRef_00904ea0() {}
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_00904ea0(const LuaRef_00904ea0& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_00904ea0();

    lua_State* m_pkLuaState;  // src: GUESS (confidence: low)
    int m_iRef;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0086b730]
LuaRef_00904ea0 CreateTable_0086b730(lua_State* L, int iArray, int iRecords);
struct LuaRef_009052f0;
// src: GUESS (confidence: low)
class LuaRef_009050d0
{
public:
    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;       // src: GUESS (confidence: low)
};
struct LuaHost_0077e490;
// src: GUESS (confidence: low)
struct LuaValue_0077e490
{
    // src: GUESS (confidence: low)
    __forceinline void operator=(int iValue);
    // src: GUESS (confidence: low)
    __forceinline void operator=(LuaRef_00904ea0 kValue);

    LuaHost_0077e490* m_pHost;  // src: GUESS (confidence: low)
    LuaRef_00904ea0 m_kRef;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LuaHost_0077e490
{
    // src: GUESS (confidence: low) [0x0077e490]
    LuaValue_0077e490 MakeValue(const char* szName);
};
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086b260]
    LuaObject& operator=(const LuaObject& kOther);
    // src: GUESS (confidence: low)
    __forceinline void Set(const LuaRef_00904ea0& kOther) { *this = (const LuaObject&)kOther; }
    // src: GUESS (confidence: low) [0x006dd160]
    void SetInteger_006dd160(const LuaObject& kKey, int iValue);
    // src: GUESS (confidence: low) [0x006e0b90]
    void SetTable_007919a0(const LuaRef_00904ea0& kKey, LuaRef_00904ea0 kValue);

    lua_State* m_pState;  // src: GUESS (confidence: low)
    int m_iRef;           // src: GUESS (confidence: low)
};
void LuaValue_0077e490::operator=(int iValue)
{
    ((LuaObject*)m_pHost)->SetInteger_006dd160((const LuaObject&)m_kRef, iValue);
}
void LuaValue_0077e490::operator=(LuaRef_00904ea0 kValue)
{
    ((LuaObject*)m_pHost)->SetTable_007919a0(m_kRef, kValue);
}
// src: GUESS (confidence: low)
struct ScriptSystem_006da600
{
    char m_ac00000[0x81900];
    lua_State* m_pkState;  // +0x81900, src: GUESS (confidence: low)
};
// src: EXE [0x009a5664]
extern const char g_szCount_009a5664[];
// src: GUESS (confidence: low) [0x02c62ec8]
extern ScriptSystem_006da600* g_pkScripts_006da600;
// src: GUESS (confidence: low)
class Log_00792630
{
private:
    // src: GUESS (confidence: low) [0x007919a0]
    bool Open();

    int m_ai00[8];       // src: GUESS (confidence: low)
    LuaObject m_kLog;     // +0x20, src: GUESS (confidence: low)
    LuaObject m_kSounds;  // +0x28, src: GUESS (confidence: low)
};
bool Log_00792630::Open()
{
    if (g_pkScripts_006da600)
    {
        lua_State* L = g_pkScripts_006da600->m_pkState;
        if (L)
        {
            m_kSounds.Set(CreateTable_0086b730(L, 0x80, 1));
            ((LuaHost_0077e490&)m_kSounds).MakeValue(g_szCount_009a5664) = 0;
            m_kLog.Set(CreateTable_0086b730(L, 0, 8));
            ((LuaHost_0077e490&)m_kLog).MakeValue("TriggeredSounds") = (const LuaRef_00904ea0&)m_kSounds;
            return true;
        }
    }
    return false;
}
