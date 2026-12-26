// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Asks a script function for a list of texts, each marked as selected or not, and keeps them one after the other in the big
// text buffer, or keeps the script's error message when the call fails.
#include <string.h>

// src: GUESS (confidence: low)
struct lua_State;
// src: GUESS (confidence: low) [0x0086a060]
void LockScripts_0077fd80();
// src: GUESS (confidence: low) [0x0086a070]
void UnlockScripts_0077fd80();

// src: GUESS (confidence: low)
class Iterator_0077fd80;
class Field_0077fd80;
// src: GUESS (confidence: low)
class Object_0077fd80
{
public:
    // src: GUESS (confidence: low) [0x0086ac70]
    Object_0077fd80(const Object_0077fd80& k);
    // src: GUESS (confidence: low) [0x0086ac70]
    Object_0077fd80(const class Value_0077fd80& k);
    // src: GUESS (confidence: low) [0x0086b230]
    ~Object_0077fd80();
    // src: GUESS (confidence: low) [0x0086ba10]
    Iterator_0077fd80 begin() const;
    // src: GUESS (confidence: low) [0x0086baa0]
    Iterator_0077fd80 end() const;
    // src: GUESS (confidence: low) [0x0086b680]
    Object_0077fd80 ToString() const;
    // src: GUESS (confidence: low) [0x0086b360]
    const char* GetText() const;
    // src: GUESS (confidence: low) [0x0086b040]
    bool IsTable() const;
    // src: GUESS (confidence: low) [0x0086aee0]
    int GetType() const;
    // src: GUESS (confidence: low) [0x0086b430]
    Object_0077fd80 GetField(const Object_0077fd80& kKey) const;
    // src: GUESS (confidence: low) [0x0077e490]
    Field_0077fd80 MakeField(const char* szName);

    lua_State* m_pkState;
    int m_iRef;
};
// A value as the calls hand it out.
// src: GUESS (confidence: low)
class Value_0077fd80
{
public:
    // src: GUESS (confidence: low) [0x0086ac70]
    Value_0077fd80(const Object_0077fd80& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~Value_0077fd80();
    lua_State* m_pkState;  // src: GUESS (confidence: low)
    int m_iRef;  // src: GUESS (confidence: low)
};
// One field of a table.
// src: GUESS (confidence: low)
class Field_0077fd80
{
public:
    // src: GUESS (confidence: low) [0x0077cd10]
    int GetType() const;
    // src: GUESS (confidence: low) [0x006de950]
    bool ToBool() const;
    // src: GUESS (confidence: low)
    __forceinline int GetTypeInPlace() const { return m_pkTable->GetField(m_kKey).GetType(); }
    // src: GUESS (confidence: low)
    __forceinline Value_0077fd80 GetValue() const { return m_pkTable->GetField(m_kKey); }
    Object_0077fd80* m_pkTable;  // src: GUESS (confidence: low)
    Object_0077fd80 m_kKey;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Result_0077fd80 : public Object_0077fd80
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Result_0077fd80() {}
};
// src: GUESS (confidence: low)
class Function_0077fd80 : public Object_0077fd80
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Function_0077fd80() {}
    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x00674a50]
    Result_0077fd80 Call() const;
};
// src: GUESS (confidence: low) [0x0086b840]
Function_0077fd80 FindFunction_0077fd80(lua_State* pkState, const char* szName);
// src: GUESS (confidence: low)
class Iterator_0077fd80
{
public:
    // src: GUESS (confidence: low) [0x0086b530]
    bool operator==(const Iterator_0077fd80& k) const;
    // src: GUESS (confidence: low) [0x0086b580]
    Iterator_0077fd80& operator++();
    const Object_0077fd80* m_pkTable;
    Object_0077fd80 m_kKey;
    Object_0077fd80 m_kValue;
};

// src: GUESS (confidence: low)
struct Handler_0077fd80
{
    void* m_pvData;
    void (*m_pkfnCall)(void* pvData, const char* szText);
};
// What is called when a script fails, for as long as this lives.
// src: GUESS (confidence: low)
class HandlerScope_0077fd80
{
public:
    // src: GUESS (confidence: low) [0x0086a080]
    HandlerScope_0077fd80(Handler_0077fd80 kHandler);
    // src: GUESS (confidence: low) [0x0086a0b0]
    ~HandlerScope_0077fd80();

    Handler_0077fd80 m_kOld;
};
// src: GUESS (confidence: low) [0x0077cc10]
void NoteError_0077fd80(void* pvData, const char* szText);
// An empty text; the program keeps several.
// src: EXE [0x009a251a]
extern const char g_szNone_009a251a[];
// The program holds two copies of these.
// src: EXE [0x009a2964]
extern const char g_szSuccess_009a2964[];
// src: EXE [0x009a297c]
extern const char g_szText_009a297c[];
// src: EXE [0x009a2984]
extern const char g_szSelected_009a2984[];
// src: EXE [0x009a2990]
extern const char g_szText_009a2990[];
// src: EXE [0x009a2998]
extern const char g_szSelected_009a2998[];
// src: EXE [0x009a29a4]
extern const char g_szTrue_009a29a4[];
// src: EXE [0x009a29a8]
extern const char g_szFalse_009a29a8[];
// src: EXE [0x009a29ac]
extern const char g_szError_009a29ac[20];
// src: GUESS (confidence: low)
struct Error_0077fd80
{
    // src: GUESS (confidence: low)
    __forceinline Error_0077fd80() : m_bFailed(false), m_pcText(m_acText), m_uiSize(sizeof(m_acText)),
        m_szNone(g_szNone_009a251a)
    {
        m_acText[0] = 0;
    }

    bool m_bFailed;
    char m_acText[0x800];
    char* m_pcText;
    unsigned int m_uiSize;
    const char* m_szNone;
};

// src: GUESS (confidence: low)
class Texts_0077fd80
{
public:
    // src: GUESS (confidence: low) [0x0077cc90]
    void Append(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline void AddBytes(const char* pcData, unsigned int uiSize)
    {
        const unsigned int uiEnd = m_uiUsed + uiSize;
        if (uiEnd <= sizeof(m_acText))
        {
            memcpy(m_acText + m_uiUsed, pcData, uiSize);
            m_uiUsed = uiEnd;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void Add(const char* szText)
    {
        const unsigned int uiSize = strlen(szText) + 1;
        const unsigned int uiEnd = m_uiUsed + uiSize;
        if (uiEnd <= sizeof(m_acText))
        {
            memcpy(m_acText + m_uiUsed, szText, uiSize);
            m_uiUsed = uiEnd;
        }
    }

    unsigned int m_uiUsed;
    int m_i04;
    char m_acText[0x80000];
};
// src: GUESS (confidence: low)
struct Writer_0077fd80
{
    // src: GUESS (confidence: low)
    __forceinline explicit Writer_0077fd80(Texts_0077fd80& kTexts) : m_pkTexts(&kTexts) {}
    // src: GUESS (confidence: low)
    __forceinline void Append(const char* szText) { m_pkTexts->Append(szText); }
    Texts_0077fd80* m_pkTexts;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tuner_0077fd80
{
public:
    // src: GUESS (confidence: low) [0x0077fd80]
    void ListTexts(lua_State* pkState, const char* szFunction);

    char m_ac000[0x8dc];
    Texts_0077fd80 m_kTexts;
};

void Tuner_0077fd80::ListTexts(lua_State* pkState, const char* szFunction)
{
    if (!pkState)
        return;
    LockScripts_0077fd80();
    {
        Error_0077fd80 kError;
        Handler_0077fd80 kHandler = {&kError, NoteError_0077fd80};
        HandlerScope_0077fd80 kScope(kHandler);
        Function_0077fd80 kFunction = FindFunction_0077fd80(pkState, szFunction);
        if (kFunction.IsFunction())
        {
            Object_0077fd80 kResult(kFunction.Call());
            if (!kError.m_bFailed)
            {
                Writer_0077fd80 kTexts(m_kTexts);
                kTexts.Append(g_szSuccess_009a2964);
                Iterator_0077fd80 it = kResult.begin();
                const Iterator_0077fd80 kEnd = kResult.end();
                for (; !(it == kEnd); ++it)
                {
                    Object_0077fd80 kItem = it.m_kValue;
                    if (kItem.IsTable() && kItem.MakeField(g_szText_009a297c).GetTypeInPlace() == 4 && kItem.MakeField(g_szSelected_009a2984).GetType() == 1)
                    {
                        Object_0077fd80 kText = kItem.MakeField(g_szText_009a2990).GetValue();
                        kTexts.Append(kText.GetText());
                        const bool bSelected = kItem.MakeField(g_szSelected_009a2998).ToBool();
                        if (bSelected)
                            kTexts.Append(g_szTrue_009a29a4);
                        else
                            kTexts.Append(g_szFalse_009a29a8);
                    }
                }
            }
        }
        if (kError.m_bFailed)
        {
            m_kTexts.AddBytes(g_szError_009a29ac, sizeof(g_szError_009a29ac));
            m_kTexts.Add(kError.m_acText);
        }
        UnlockScripts_0077fd80();
    }
}
