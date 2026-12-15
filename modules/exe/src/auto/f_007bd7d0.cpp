// Draws a text box's string into its rectangle, inverting it when selected.
#include <windows.h>
#include <string>

// src: GUESS (confidence: low)
class Canvas_007bd7d0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual HDC GetDC();            // +0x18
};

// src: GUESS (confidence: low)
class TextBox_007bd7d0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    // src: GUESS (confidence: low)
    virtual const POINT* GetSize();     // +0x50

    // src: GUESS (confidence: low) [0x007bd7d0]
    void Draw(Canvas_007bd7d0* pCanvas);

    char m_pad04[0x14];
    // src: GUESS (confidence: low)
    int m_bInverted;                // +0x18
    char m_pad1c[0x20];
    // src: GUESS (confidence: low)
    std::string m_strText;          // +0x3c
    char m_pad58[4];
    // src: GUESS (confidence: low)
    int m_iTextLength;              // +0x5c
    // src: GUESS (confidence: low)
    UINT m_uiFormat;                // +0x60
    char m_pad64[4];
    // src: GUESS (confidence: low)
    DRAWTEXTPARAMS m_kParams;       // +0x68
};

void TextBox_007bd7d0::Draw(Canvas_007bd7d0* pCanvas)
{
    RECT kRect;
    kRect.left = 0;
    kRect.top = 0;
    kRect.right = GetSize()->x;
    kRect.bottom = GetSize()->y;
    DrawTextExA(pCanvas->GetDC(), (LPSTR)m_strText.c_str(), m_iTextLength, &kRect, m_uiFormat, &m_kParams);
    if (m_bInverted != 0)
        InvertRect(pCanvas->GetDC(), &kRect);
}
