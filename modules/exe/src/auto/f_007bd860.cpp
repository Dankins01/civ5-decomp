// c5d-cflags: -/GL
// Paints a text box: its background when that isn't transparent, then its text with the box's font and
// colors. When the text has changed, it is measured first, both on several lines and as given.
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
    // src: GUESS (confidence: low)
    virtual int GetTextWidth();
    // src: GUESS (confidence: low)
    virtual int GetTextHeight();
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual BOOL IsVisible();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    // src: GUESS (confidence: low)
    virtual const POINT* GetSize();
    virtual void v21();
    // src: GUESS (confidence: low)
    virtual int GetBackgroundMode();

    // src: GUESS (confidence: low) [0x007bd7d0]
    void Draw(Canvas_007bd7d0* pCanvas);
    // src: GUESS (confidence: low) [0x007bd860]
    void Paint(Canvas_007bd7d0* pCanvas);

    int m_iWidth;               // +0x04
    int m_iHeight;              // +0x08
    char m_pad0c[0x18];
    int m_iInnerWidth;          // +0x24
    int m_iInnerHeight;         // +0x28
    char m_pad2c[8];
    COLORREF m_crBackground;    // +0x34
    COLORREF m_crText;          // +0x38
    std::string m_strText;      // +0x3c
    HFONT m_hFont;              // +0x58
    int m_iTextLength;          // +0x5c
    UINT m_uiFormat;            // +0x60
    BOOL m_bChanged;            // +0x64
    DRAWTEXTPARAMS m_kParams;   // +0x68
    int m_i7c;
    SIZE m_kWrappedSize;        // +0x80
    SIZE m_kLineSize;           // +0x88
};

void TextBox_007bd7d0::Paint(Canvas_007bd7d0* pCanvas)
{
    if (GetBackgroundMode() == OPAQUE)
    {
        HBRUSH hBrush = CreateSolidBrush(m_crBackground);
        RECT kOuter = {0, 0, m_iWidth, m_iHeight};
        FillRect(pCanvas->GetDC(), &kOuter, (HBRUSH)GetStockObject(BLACK_BRUSH));
        RECT kInner = {0, 0, m_iInnerWidth, m_iInnerHeight};
        FillRect(pCanvas->GetDC(), &kInner, hBrush);
        DeleteObject(hBrush);
    }
    if (m_iTextLength != 0)
    {
        int iOldMapMode = SetMapMode(pCanvas->GetDC(), MM_TEXT);
        int iOldBkMode = SetBkMode(pCanvas->GetDC(), GetBackgroundMode());
        COLORREF crOldBackground = SetBkColor(pCanvas->GetDC(), m_crBackground);
        HGDIOBJ hOldFont = SelectObject(pCanvas->GetDC(), m_hFont);
        COLORREF crOldText = SetTextColor(pCanvas->GetDC(), m_crText);
        if (m_bChanged)
        {
            RECT kRect;
            UINT uiFormat = m_uiFormat | DT_CALCRECT | DT_WORDBREAK;
            kRect.top = 0;
            kRect.left = 0;
            kRect.right = GetTextWidth();
            kRect.bottom = GetTextHeight();
            DrawTextExA(pCanvas->GetDC(), (LPSTR)m_strText.c_str(), m_iTextLength, &kRect, uiFormat, &m_kParams);
            m_kWrappedSize.cx = kRect.right;
            m_kWrappedSize.cy = kRect.bottom;
            uiFormat = m_uiFormat | DT_CALCRECT;
            kRect.top = 0;
            kRect.left = 0;
            kRect.right = GetTextWidth();
            kRect.bottom = GetTextHeight();
            DrawTextExA(pCanvas->GetDC(), (LPSTR)m_strText.c_str(), m_iTextLength, &kRect, uiFormat, &m_kParams);
            m_kLineSize.cx = kRect.right;
            m_kLineSize.cy = kRect.bottom;
            m_bChanged = FALSE;
        }
        if (IsVisible())
            Draw(pCanvas);
        SetMapMode(pCanvas->GetDC(), iOldMapMode);
        SetTextColor(pCanvas->GetDC(), crOldText);
        SetBkMode(pCanvas->GetDC(), iOldBkMode);
        SetBkColor(pCanvas->GetDC(), crOldBackground);
        SelectObject(pCanvas->GetDC(), hOldFont);
    }
}
