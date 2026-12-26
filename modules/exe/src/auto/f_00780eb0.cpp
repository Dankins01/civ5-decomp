// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Answers a line of the tracker: "type:value:function" gives a Lua function a value, and then the current query runs and
// its answer goes into the buffer.
#include <stdlib.h>
#include <string.h>
#include "FixedStringBuffer.h"

// src: EXE [0x009a2838]
extern const char g_szErr_009a2838[];
// src: EXE [0x009a2824]
extern const char g_szTrue_009a2824[];
// src: EXE [0x009a281c]
extern const char g_szBool_009a281c[];
// src: EXE [0x009a2814]
extern const char g_szString_009a2814[];
// src: EXE [0x009a251a]
extern const char g_szText_009a251a[];
// src: LIB (Lua 5.1)
struct lua_State;
class LuaField;
// src: GUESS (confidence: low)
class LuaObject;
// A value kept in the Lua registry, as the calls hand it out.
// src: GUESS (confidence: low)
class LuaRef_00780eb0
{
public:
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_00780eb0(const LuaRef_00780eb0& kOther);
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_00780eb0(const LuaObject& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_00780eb0();
    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};
// A value kept in the Lua registry.
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject(const LuaObject& kOther);
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaObject(const LuaRef_00780eb0& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject();
    // src: GUESS (confidence: low) [0x0086b430]
    LuaObject GetField(const LuaObject& kKey) const;
    // src: GUESS (confidence: low) [0x0086b040]
    bool IsTable() const;
    // src: GUESS (confidence: low) [0x0086b360]
    const char* ToString() const;
    // src: GUESS (confidence: low) [0x00674a50]
    LuaObject Call() const;
    // src: GUESS (confidence: low) [0x0077d7e0]
    LuaObject CallNumber_00780eb0(double fValue) const;
    // src: GUESS (confidence: low) [0x0077d870]
    LuaObject CallString_00780eb0(const char* szValue) const;
    // src: GUESS (confidence: low) [0x00675120]
    LuaObject CallBool_00780eb0(bool bValue) const;
    // src: GUESS (confidence: low) [0x006e0c60]
    LuaField GetItem_00780eb0(int iKey);

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};
// One field of a table.
// src: GUESS (confidence: low)
class LuaField
{
public:
    // src: GUESS (confidence: low) [0x006dd220]
    LuaField(LuaObject* pTable, unsigned int uiKey);
    // src: GUESS (confidence: low)
    __forceinline LuaRef_00780eb0 GetValue() const { return m_table->GetField(m_value); }
    // src: GUESS (confidence: low) [0x0077d7a0]
    LuaRef_00780eb0 GetValue_0077d7a0() const;
    // src: GUESS (confidence: low) [0x0077cd40]
    LuaObject GetValue_0077cd40() const;
    // src: GUESS (confidence: low) [0x0077e2d0]
    LuaField& Assign_00780eb0(LuaObject kValue);

    LuaObject* m_table;  // src: GUESS (confidence: low)
    LuaObject m_value;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0086b840]
LuaObject MakeFunction_0086b840(lua_State* L, const char* szName);
// src: GUESS (confidence: low) [0x0086a060]
void Lock_0086a060();
// src: GUESS (confidence: low) [0x0086a070]
void Unlock_0086a070();

// Keeps the text of the errors that a script makes.
// src: GUESS (confidence: low)
class ErrorText_00780eb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ErrorText_00780eb0() : m_bSet(false), m_pszNext(m_acText), m_iLeft(sizeof(m_acText)),
        m_szSeparator(g_szText_009a251a)
    {
        m_acText[0] = 0;
    }
    // src: GUESS (confidence: low) [0x0077cc10]
    void Add(const char* szText);

    bool m_bSet;  // src: GUESS (confidence: low)
    char m_acText[0x800];  // src: GUESS (confidence: low)
    char* m_pszNext;  // src: GUESS (confidence: low)
    int m_iLeft;  // src: GUESS (confidence: low)
    const char* m_szSeparator;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_00780eb0
{
    // src: GUESS (confidence: low)
    __forceinline Handler_00780eb0(ErrorText_00780eb0* pObject,
                                   void (ErrorText_00780eb0::*pfnHandle)(const char*)) : m_pObject(pObject),
                                       m_pfnHandle(pfnHandle) {}
    ErrorText_00780eb0* m_pObject;  // src: GUESS (confidence: low)
    void (ErrorText_00780eb0::*m_pfnHandle)(const char*);  // src: GUESS (confidence: low)
};
// Has the script errors sent to a handler until the end of the block.
// src: GUESS (confidence: low)
class ScopedHandler_00780eb0
{
public:
    // src: GUESS (confidence: low) [0x0086a080]
    ScopedHandler_00780eb0(Handler_00780eb0 kHandler);
    // src: GUESS (confidence: low) [0x0086a0b0]
    ~ScopedHandler_00780eb0();
private:
    Handler_00780eb0 m_kOld;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline LuaObject ToObject_00780eb0(LuaRef_00780eb0 kValue) { return kValue; }
// src: GUESS (confidence: low)
__forceinline LuaField GetField_00780eb0(LuaObject* pTable, unsigned int uiKey) { return LuaField(pTable, uiKey); }
// src: GUESS (confidence: low)
class Buffer_00780eb0
{
public:
    // src: GUESS (confidence: low) [0x0077cc60]
    void Append(const void* pData, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0077cc90]
    void Append(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline void AppendInline(const char* szText)
    {
        const unsigned int uiSize = strlen(szText) + 1;
        const unsigned int uiUsed = m_uiUsed + uiSize;
        if (uiUsed <= sizeof(m_acData))
        {
            memcpy(m_acData + m_uiUsed, szText, uiSize);
            m_uiUsed = uiUsed;
        }
    }
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    unsigned int m_uiId;  // src: GUESS (confidence: low)
    char m_acData[0x80000];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0077e3f0
{
public:
    // src: GUESS (confidence: low) [0x00780eb0]
    void Query(lua_State* L, char* szLine);
private:
    // src: GUESS (confidence: low) [0x007805d0]
    LuaObject* GetTable(lua_State* L);
    char m_ac000[0x8dc];  // src: GUESS (confidence: low)
    Buffer_00780eb0 m_kBuffer;  // src: GUESS (confidence: low)
};
void Object_0077e3f0::Query(lua_State* L, char* szLine)
{
    if (L == 0)
    {
        m_kBuffer.AppendInline("ERR:SET:Bad lua state");
        return;
    }
    Lock_0086a060();
    bool bFailed = false;
    char* szNext = strchr(szLine, ':');
    if (szNext != 0)
    {
        *szNext = 0;
        const char* szType = szLine;
        szLine = szNext + 1;
        char* szFunction = strchr(szLine, ':');
        if (szFunction != 0)
        {
            *szFunction = 0;
            Buffer_00780eb0& kBuffer = m_kBuffer;
            kBuffer.Append(szLine);
            ErrorText_00780eb0 kError;
            ScopedHandler_00780eb0 kHandler(Handler_00780eb0(&kError, &ErrorText_00780eb0::Add));
            ++szFunction;
            LuaObject kFunction = MakeFunction_0086b840(L, szFunction);
            if (strcmp(szType, "num") == 0)
                kFunction.CallNumber_00780eb0(atof(szLine));
            else if (strcmp(szType, g_szString_009a2814) == 0)
                kFunction.CallString_00780eb0(szLine);
            else if (strcmp(szType, g_szBool_009a281c) == 0)
                kFunction.CallBool_00780eb0(strcmp(szLine, g_szTrue_009a2824) == 0);
            if (kError.m_bSet)
            {
                bFailed = true;
                kBuffer.Append("ERR:SET:", 8);
                kBuffer.Append(kError.m_acText);
            }
        }
    }
    if (!bFailed)
    {
        const unsigned int uiId = m_kBuffer.m_uiId;
        LuaObject kQuery = GetField_00780eb0(GetTable(L), uiId).GetValue();
        if (kQuery.IsTable())
        {
            ErrorText_00780eb0 kError;
            ScopedHandler_00780eb0 kHandler(Handler_00780eb0(&kError, &ErrorText_00780eb0::Add));
            LuaObject kFunction = ToObject_00780eb0(kQuery.GetItem_00780eb0(1).GetValue_0077d7a0());
            kQuery.GetItem_00780eb0(2).Assign_00780eb0(kFunction.Call());
            if (!kError.m_bSet)
            {
                LuaObject kText = kQuery.GetItem_00780eb0(2).GetValue_0077cd40();
                m_kBuffer.Append(kText.ToString());
            }
            else
            {
                Buffer_00780eb0& kBuffer = m_kBuffer;
                kBuffer.Append(g_szErr_009a2838, 4);
                kBuffer.Append(kError.m_acText);
            }
        }
        else
            m_kBuffer.Append("ERR:No Query Found");
    }
    Unlock_0086a070();
}
