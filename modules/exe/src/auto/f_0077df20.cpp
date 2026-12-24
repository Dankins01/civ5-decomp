// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Asks a script function for a list of texts and keeps them one after the other in the big text buffer, or keeps the
// script's error message when the call fails.
#include <string.h>

// src: GUESS (confidence: low)
struct lua_State;
// src: GUESS (confidence: low) [0x0086a060]
void LockScripts_0077df20();
// src: GUESS (confidence: low) [0x0086a070]
void UnlockScripts_0077df20();

// src: GUESS (confidence: low)
class Iterator_0077df20;
// src: GUESS (confidence: low)
class Object_0077df20
{
public:
    // src: GUESS (confidence: low) [0x0086ac70]
    Object_0077df20(const Object_0077df20& k);
    // src: GUESS (confidence: low) [0x0086b230]
    ~Object_0077df20();
    // src: GUESS (confidence: low) [0x0086ba10]
    Iterator_0077df20 begin() const;
    // src: GUESS (confidence: low) [0x0086baa0]
    Iterator_0077df20 end() const;
    // src: GUESS (confidence: low) [0x0086b680]
    Object_0077df20 ToString() const;
    // src: GUESS (confidence: low) [0x0086b360]
    const char* GetText() const;

    lua_State* m_pkState;
    int m_iRef;
};
// src: GUESS (confidence: low)
class Result_0077df20 : public Object_0077df20
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Result_0077df20() {}
};
// src: GUESS (confidence: low)
class Function_0077df20 : public Object_0077df20
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Function_0077df20() {}
    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x00674a50]
    Result_0077df20 Call() const;
};
// src: GUESS (confidence: low) [0x0086b840]
Function_0077df20 FindFunction_0077df20(lua_State* pkState, const char* szName);
// src: GUESS (confidence: low)
class Iterator_0077df20
{
public:
    // src: GUESS (confidence: low) [0x0086b530]
    bool operator==(const Iterator_0077df20& k) const;
    // src: GUESS (confidence: low) [0x0086b580]
    Iterator_0077df20& operator++();
    const Object_0077df20* m_pkTable;
    Object_0077df20 m_kKey;
    Object_0077df20 m_kValue;
};

// src: GUESS (confidence: low)
struct Handler_0077df20
{
    void* m_pvData;
    void (*m_pkfnCall)(void* pvData, const char* szText);
};
// What is called when a script fails, for as long as this lives.
// src: GUESS (confidence: low)
class HandlerScope_0077df20
{
public:
    // src: GUESS (confidence: low) [0x0086a080]
    HandlerScope_0077df20(Handler_0077df20 kHandler);
    // src: GUESS (confidence: low) [0x0086a0b0]
    ~HandlerScope_0077df20();

    Handler_0077df20 m_kOld;
};
// src: GUESS (confidence: low) [0x0077cc10]
void NoteError_0077df20(void* pvData, const char* szText);
// An empty text; the program keeps several.
// src: EXE [0x009a251a]
extern const char g_szNone_009a251a[];
// src: GUESS (confidence: low)
struct Error_0077df20
{
    // src: GUESS (confidence: low)
    __forceinline Error_0077df20() : m_bFailed(false), m_pcText(m_acText), m_uiSize(sizeof(m_acText)), m_szNone(g_szNone_009a251a)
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
class Texts_0077df20
{
public:
    // src: GUESS (confidence: low) [0x0077cc90]
    void Append(const char* szText);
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
class Tuner_0077df20
{
public:
    // src: GUESS (confidence: low) [0x0077df20]
    void ListTexts(lua_State* pkState, const char* szFunction);

    char m_ac000[0x8dc];
    Texts_0077df20 m_kTexts;
};

void Tuner_0077df20::ListTexts(lua_State* pkState, const char* szFunction)
{
    if (!pkState)
        return;
    LockScripts_0077df20();
    {
        Error_0077df20 kError;
        Handler_0077df20 kHandler = {&kError, NoteError_0077df20};
        HandlerScope_0077df20 kScope(kHandler);
        Function_0077df20 kFunction = FindFunction_0077df20(pkState, szFunction);
        if (kFunction.IsFunction())
        {
            Object_0077df20 kResult(kFunction.Call());
            if (!kError.m_bFailed)
            {
                m_kTexts.Append("Populate List Success");
                Iterator_0077df20 it = kResult.begin();
                const Iterator_0077df20 kEnd = kResult.end();
                for (; !(it == kEnd); ++it)
                {
                    Object_0077df20 kText = it.m_kValue.ToString();
                    m_kTexts.Add(kText.GetText());
                }
            }
        }
        if (kError.m_bFailed)
        {
            m_kTexts.Add("Populate List Error");
            m_kTexts.Add(kError.m_acText);
        }
        UnlockScripts_0077df20();
    }
}
