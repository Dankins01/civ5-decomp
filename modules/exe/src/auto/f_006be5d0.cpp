#include <string.h>
// src: GUESS (confidence: low)
struct String_006be5d0 {
    virtual void X0_006be5d0();
    virtual void Release();
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Strings_006be5d0 {
public:
    // src: GUESS (confidence: low) [0x006861b0]
    String_006be5d0* Alloc(unsigned int uiSize);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Strings_006be5d0* g_pkStrings_006be5d0;
// src: GUESS (confidence: low) [0x00982782]
extern const char g_szEmpty_006be5d0[];
// src: GUESS (confidence: low)
class Label_006be5d0 {
public:
    void SetText(const char* szText);
private:
    const char* GetText() const
    {
        const char* szText = 0;
        if (m_pkText)
            szText = m_pkText->m_szText;
        return szText;
    }
    // src: GUESS (confidence: low) [0x006be3a0]
    void Refresh();
    int m_ai00[49];  // src: GUESS (confidence: low)
    String_006be5d0* m_pkText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006be5d0]
void Label_006be5d0::SetText(const char* szText)
{
    if (!szText || !szText[0])
        szText = g_szEmpty_006be5d0;
    unsigned int uiLength = strnlen(szText, 0x4000);
    if (szText != GetText())
    {
        if (m_pkText)
            m_pkText->Release();
        ++uiLength;
        m_pkText = g_pkStrings_006be5d0->Alloc(uiLength);
        memcpy((void*)m_pkText->m_szText, szText, uiLength);
    }
    Refresh();
}
