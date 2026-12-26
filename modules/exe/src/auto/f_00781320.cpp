// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Makes a Lua function the tracker's current query, runs it once and puts the answer into the buffer. A name that isn't a
// function drops the query.
#include <string.h>

// The program holds two copies of this text.
// src: EXE [0x009a2868]
extern const char g_szErr_009a2868[5];
// src: EXE [0x009a2870]
extern const char g_szErr_009a2870[5];
// src: EXE [0x009a251a]
extern const char g_szText_009a251a[];
// src: LIB (Lua 5.1)
struct lua_State;
class LuaField;
// src: GUESS (confidence: low)
class LuaObject;
// A value kept in the Lua registry, as the calls hand it out.
// src: GUESS (confidence: low)
class LuaRef_00781320
{
public:
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_00781320(const LuaRef_00781320& kOther);
    // src: GUESS (confidence: low) [0x0086ac70]
    LuaRef_00781320(const LuaObject& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaRef_00781320();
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
    LuaObject(const LuaRef_00781320& kOther);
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
    // src: GUESS (confidence: low) [0x006e0c60]
    LuaField GetItem_00781320(int iKey);

    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x0086b260]
    LuaObject& operator=(const LuaObject& kOther);
    // src: GUESS (confidence: low) [0x0086b150]
    void ClearIndex(int iKey);
    // src: GUESS (confidence: low) [0x006e0b90]
    void SetQuery_00781320(const LuaObject& kKey, LuaObject kValue);
    // src: GUESS (confidence: low) [0x0077db60]
    void SetFunction_00781320(const LuaObject& kKey, LuaObject kValue);
    // src: GUESS (confidence: low) [0x0077d990]
    void SetResult_00781320(const LuaObject& kKey, LuaObject kValue);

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
    __forceinline LuaRef_00781320 GetValue() const { return m_table->GetField(m_value); }
    // src: GUESS (confidence: low) [0x0077cd40]
    LuaObject GetValue_0077cd40() const;
    // src: GUESS (confidence: low)
    __forceinline void AssignQuery(LuaObject kValue) { m_table->SetQuery_00781320(m_value, kValue); }
    // src: GUESS (confidence: low)
    __forceinline void AssignFunction(LuaObject kValue) { m_table->SetFunction_00781320(m_value, kValue); }
    // src: GUESS (confidence: low)
    __forceinline void AssignResult(LuaObject kValue) { m_table->SetResult_00781320(m_value, kValue); }

    LuaObject* m_table;  // src: GUESS (confidence: low)
    LuaObject m_value;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0086b840]
LuaObject MakeFunction_0086b840(lua_State* L, const char* szName);
// src: GUESS (confidence: low) [0x0086b730]
LuaObject CreateTable_0086b730(lua_State* L, int iArray, int iRecords);
// src: GUESS (confidence: low) [0x0086a060]
void Lock_0086a060();
// src: GUESS (confidence: low) [0x0086a070]
void Unlock_0086a070();

// Keeps the text of the errors that a script makes.
// src: GUESS (confidence: low)
class ErrorText_00781320
{
public:
    // src: GUESS (confidence: low)
    __forceinline ErrorText_00781320() : m_bSet(false), m_pszNext(m_acText), m_iLeft(sizeof(m_acText)),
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
struct Handler_00781320
{
    // src: GUESS (confidence: low)
    __forceinline Handler_00781320(ErrorText_00781320* pObject,
                                   void (ErrorText_00781320::*pfnHandle)(const char*)) : m_pObject(pObject),
                                       m_pfnHandle(pfnHandle) {}
    ErrorText_00781320* m_pObject;  // src: GUESS (confidence: low)
    void (ErrorText_00781320::*m_pfnHandle)(const char*);  // src: GUESS (confidence: low)
};
// Has the script errors sent to a handler until the end of the block.
// src: GUESS (confidence: low)
class ScopedHandler_00781320
{
public:
    // src: GUESS (confidence: low) [0x0086a080]
    ScopedHandler_00781320(Handler_00781320 kHandler);
    // src: GUESS (confidence: low) [0x0086a0b0]
    ~ScopedHandler_00781320();
private:
    Handler_00781320 m_kOld;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline LuaObject Copy_00781320(const LuaObject& kFrom) { return LuaObject(kFrom); }
// src: GUESS (confidence: low)
__forceinline LuaField GetField_00781320(LuaObject* pTable, unsigned int uiKey) { return LuaField(pTable, uiKey); }
// src: GUESS (confidence: low)
class Buffer_00781320
{
public:
    // src: GUESS (confidence: low)
    __forceinline void AppendBytes(const void* pData, unsigned int uiSize)
    {
        const unsigned int uiUsed = m_uiUsed + uiSize;
        if (uiUsed <= sizeof(m_acData))
        {
            memcpy(m_acData + m_uiUsed, pData, uiSize);
            m_uiUsed = uiUsed;
        }
    }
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
    // src: GUESS (confidence: low) [0x00781320]
    void SetQuery(lua_State* L, const char* szFunction);
private:
    // src: GUESS (confidence: low) [0x007805d0]
    LuaObject* GetTable(lua_State* L);
    char m_ac000[0x8dc];  // src: GUESS (confidence: low)
    Buffer_00781320 m_kBuffer;  // src: GUESS (confidence: low)
};
void Object_0077e3f0::SetQuery(lua_State* L, const char* szFunction)
{
    if (L == 0)
    {
        m_kBuffer.AppendInline("ERR:Bad lua state");
        return;
    }
    Lock_0086a060();
    ErrorText_00781320 kError;
    ScopedHandler_00781320 kHandler(Handler_00781320(&kError, &ErrorText_00781320::Add));
    LuaObject* pkTable = GetTable(L);
    LuaObject kFunction = MakeFunction_0086b840(L, szFunction);
    if (kFunction.IsFunction())
    {
        LuaObject kQuery = GetField_00781320(pkTable, m_kBuffer.m_uiId).GetValue();
        if (!kQuery.IsTable())
        {
            kQuery = CreateTable_0086b730(L, 2, 0);
            GetField_00781320(pkTable, m_kBuffer.m_uiId).AssignQuery(Copy_00781320(kQuery));
        }
        kQuery.GetItem_00781320(1).AssignFunction(kFunction);
        kQuery.GetItem_00781320(2).AssignResult(kFunction.Call());
        if (!kError.m_bSet)
        {
            LuaObject kText = kQuery.GetItem_00781320(2).GetValue_0077cd40();
            m_kBuffer.Append(kText.ToString());
        }
        else
        {
            Buffer_00781320& kBuffer = m_kBuffer;
            kBuffer.AppendBytes(g_szErr_009a2868, 4);
            kBuffer.Append(kError.m_acText);
        }
    }
    else
    {
        Buffer_00781320& kBuffer = m_kBuffer;
        kBuffer.AppendBytes(g_szErr_009a2870, 4);
        kBuffer.Append(kError.m_acText);
        pkTable->ClearIndex(m_kBuffer.m_uiId);
    }
    Unlock_0086a070();
}
