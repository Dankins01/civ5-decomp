// c5d-cflags: -/EHsc -/GL +/GS-
// Draws a row of texts: gives the first text the font, and changes the row's names or its colour depending on whether
// the text is wider than the row; then draws the texts and places them side by side.
#include <windows.h>
#include <string>
#include <vector>

// src: GUESS (confidence: low)
class Text_007bd080
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void Unused1a();
    // src: GUESS (confidence: low)
    virtual void Unused1b();
    // src: GUESS (confidence: low)
    virtual void Unused1c();
    // src: GUESS (confidence: low)
    virtual void Unused1d();
    // src: GUESS (confidence: low)
    virtual void SetFont(const LOGFONTA* pkFont);
    // src: GUESS (confidence: low)
    virtual void Unused1f();
    // src: GUESS (confidence: low)
    virtual void Unused20();
    // src: GUESS (confidence: low)
    virtual void Unused21();
    // src: GUESS (confidence: low)
    virtual void Unused22();
    // src: GUESS (confidence: low)
    virtual void Unused23();
    // src: GUESS (confidence: low)
    virtual void Unused24();
    // src: GUESS (confidence: low)
    virtual void Unused25();
    // src: GUESS (confidence: low)
    virtual void Unused26();
    // src: GUESS (confidence: low)
    virtual void Unused27();
    // src: GUESS (confidence: low)
    virtual const int* GetTextSize();
    // src: GUESS (confidence: low)
    virtual void SetVisible(int iVisible);
    // src: GUESS (confidence: low)
    virtual void Unused2a();
    // src: GUESS (confidence: low)
    virtual void Unused2b();
    // src: GUESS (confidence: low)
    virtual void Unused2c();
    // src: GUESS (confidence: low)
    virtual void Unused2d();
    // src: GUESS (confidence: low)
    virtual void SetColor(int iColor);
};

// src: GUESS (confidence: low)
class Row_007bd080
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual int GetWidth();
    // src: GUESS (confidence: low) [0x007bd080]
    int Draw(void* pGraphics);
    // src: GUESS (confidence: low) [0x007bcd10]
    void Load(const char* szName);
    // src: GUESS (confidence: low) [0x007bab70]
    void DrawChildren(void* pGraphics);
    // src: GUESS (confidence: low) [0x007bcee0]
    void Arrange();

    char m_ac04[0x3c - 0x04];
    std::vector<Text_007bd080*> m_kTexts;  // +0x3c
    char m_ac4c[0x74 - 0x4c];
    std::string m_strFirstName;        // +0x74
    std::string m_strSecondName;       // +0x90
    HFONT m_hFont;                          // +0xac
    int m_iColor;                           // +0xb0
};

int Row_007bd080::Draw(void* pGraphics)
{
    std::vector<Text_007bd080*>::iterator it = m_kTexts.begin();
    if (it == m_kTexts.end())
        return 0;

    Text_007bd080* pText = *it;
    LOGFONTA kFont;
    GetObjectA(m_hFont, sizeof(kFont), &kFont);
    pText->SetFont(&kFont);
    pText->SetVisible(1);
    if (it != m_kTexts.end())
    {
        if (*pText->GetTextSize() > GetWidth())
        {
            pText->SetColor(0);
            Load(m_strSecondName.c_str());
            Load(m_strFirstName.c_str());
            Load(m_strSecondName.c_str());
        }
        else
            pText->SetColor(m_iColor);
    }
    DrawChildren(pGraphics);
    Arrange();
    return 1;
}
