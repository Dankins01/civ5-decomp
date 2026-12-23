// Measures a text box's string with its font, either on a single line or wrapped to the box's width,
// and keeps the size.
#include <windows.h>
#include <string>

// src: GUESS (confidence: low)
class TextBox_007bd680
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
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    // src: GUESS (confidence: low)
    virtual int GetBackgroundMode();
    // src: GUESS (confidence: low) [0x007bd680]
    void Measure(BOOL bSingleLine);
    int m_iWidth;
    int m_iHeight;
    char m_pad0c[0x30];
    std::string m_strText;      // +0x3c
    HFONT m_hFont;              // +0x58
    int m_iTextLength;          // +0x5c
    UINT m_uiFormat;            // +0x60
    int m_i64;
    DRAWTEXTPARAMS m_kParams;   // +0x68
    int m_i7c;
    SIZE m_kWrappedSize;        // +0x80
    SIZE m_kLineSize;           // +0x88
};

void TextBox_007bd680::Measure(BOOL bSingleLine)
{
    HDC hDC = CreateCompatibleDC(0);
    int iOldMapMode = SetMapMode(hDC, MM_TEXT);
    int iOldBkMode = SetBkMode(hDC, GetBackgroundMode());
    HGDIOBJ hOldFont = SelectObject(hDC, m_hFont);
    RECT kRect;
    UINT uiFormat;
    if (bSingleLine)
    {
        uiFormat = m_uiFormat | DT_CALCRECT | DT_SINGLELINE;
        kRect.top = 0;
        kRect.left = 0;
        kRect.right = m_iWidth;
        kRect.bottom = m_iHeight;
        DrawTextExA(hDC, (LPSTR)m_strText.c_str(), m_iTextLength, &kRect, uiFormat, &m_kParams);
        m_kLineSize.cx = kRect.right;
        m_kLineSize.cy = kRect.bottom;
    }
    else
    {
        uiFormat = m_uiFormat | DT_CALCRECT | DT_WORDBREAK;
        kRect.top = 0;
        kRect.left = 0;
        kRect.right = m_iWidth;
        kRect.bottom = m_iHeight;
        DrawTextExA(hDC, (LPSTR)m_strText.c_str(), m_iTextLength, &kRect, uiFormat, &m_kParams);
        m_kWrappedSize.cx = kRect.right;
        m_kWrappedSize.cy = kRect.bottom;
    }
    SetMapMode(hDC, iOldMapMode);
    SetBkMode(hDC, iOldBkMode);
    SelectObject(hDC, hOldFont);
    DeleteDC(hDC);
}
