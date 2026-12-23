// c5d-cflags: -/EHsc -/GL +/GS-
// Hands the messages of the input of East Asian text to the text field that has the focus.
#include <string.h>

extern "C" {
// src: LIB (Windows)
void* __stdcall ImmGetContext(void* hWindow);
// src: LIB (Windows)
long __stdcall ImmGetCompositionStringW(void* hContext, unsigned long ulIndex, void* pBuffer, unsigned long ulSize);
// src: LIB (Windows)
int __stdcall ImmReleaseContext(void* hWindow, void* hContext);
}
// src: GUESS (confidence: low)
class TextField_00687920
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused20();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused21();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused22();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused23();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused24();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused25();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused26();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused27();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused28();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused29();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused30();
    // src: GUESS (confidence: low)
    virtual void Clear();
    // src: GUESS (confidence: low)
    virtual void SetText(const wchar_t* szText);
    // src: GUESS (confidence: low)
    virtual void SetCursor(int iAt);
    // src: GUESS (confidence: low)
    virtual void Finish();
};
// src: GUESS (confidence: low)
struct EngineOwner_00687920
{
    char m_ac00[0xa4];
    void* m_hWindow;  // +0xa4
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_00687920* g_pEngineOwner_00687920;
// src: GUESS (confidence: low) [0x0067d020]
void Format_00687920(char* szText, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Characters_00687920
{
public:
    // src: GUESS (confidence: low) [0x00686460]
    void Add(const wchar_t& rwChar);

    int m_ai00[4];
};
// src: GUESS (confidence: low)
class Input_00687920
{
public:
    // src: GUESS (confidence: low) [0x00687920]
    bool OnMessage(void* hWindow, unsigned int uiMessage, unsigned int uiParam, unsigned int uiFlags);
    // src: GUESS (confidence: low) [0x0067d180]
    void UpdateMode();

    char m_ac0000[0x97b4];
    TextField_00687920* m_pFocus;     // +0x97b4
    char m_ac97b8[0x2c];
    Characters_00687920 m_kPending;   // +0x97e4
    char m_ac97f4[0x15];
    bool m_bEastAsian;                // +0x9809
};

bool Input_00687920::OnMessage(void* hWindow, unsigned int uiMessage, unsigned int uiParam, unsigned int uiFlags)
{
    switch (uiMessage)
    {
    case 0x51:
        switch ((unsigned short)uiFlags)
        {
        case 0x404:
        case 0x411:
        case 0x412:
        case 0x804:
            m_bEastAsian = true;
            UpdateMode();
            break;
        default:
            m_bEastAsian = false;
            UpdateMode();
            break;
        }
        return false;
    case 0x10d:
        if (m_pFocus)
            m_pFocus->Clear();
        return true;
    case 0x10f:
        if (m_pFocus)
        {
            void* hFocus = g_pEngineOwner_00687920->m_hWindow;
            void* hContext = ImmGetContext(hFocus);
            if (hContext)
            {
                if (uiFlags == 0 || (uiFlags & 0x800))
                {
                    wchar_t awText[256] = { 0 };
                    unsigned int uiLength = (unsigned int)ImmGetCompositionStringW(hContext, 0x800, awText, sizeof(awText)) / 2;
                    for (unsigned int i = 0; i < uiLength; ++i)
                        m_kPending.Add(awText[i]);
                    m_pFocus->SetText(awText);
                    m_pFocus->Clear();
                }
                if (uiFlags & 8)
                {
                    wchar_t awText[256] = { 0 };
                    ImmGetCompositionStringW(hContext, 8, awText, sizeof(awText));
                    m_pFocus->SetText(awText);
                }
                if (uiFlags & 0x80)
                {
                    int iAt = ImmGetCompositionStringW(hContext, 0x80, 0, 0);
                    char szAt[8] = { 0 };
                    Format_00687920(szAt, "%i\n", iAt);
                    m_pFocus->SetCursor(iAt);
                }
                ImmReleaseContext(hFocus, hContext);
                return false;
            }
        }
        break;
    case 0x10e:
        if (m_pFocus)
            m_pFocus->Finish();
        break;
    }
    return false;
}
