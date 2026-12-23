// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Starts editing a text control: attaches it to the interface, takes a copy of its default text and puts the
// caret behind it.
#include <string.h>

// src: GUESS (confidence: low)
class Text_006a08c0
{
public:
    // src: GUESS (confidence: low)
    virtual unsigned int GetLength();
    // src: GUESS (confidence: low)
    virtual void Release();
    char* m_szText;  // +0x04
};
// src: GUESS (confidence: low)
class Control_006a08c0;
// src: GUESS (confidence: low)
class Interface_006a08c0
{
public:
    // src: GUESS (confidence: low) [0x0067cbe0]
    void SetAttachment(Control_006a08c0* pControl);
    // src: GUESS (confidence: low) [0x0067e110]
    int SetFlag(bool bFlag);
    // src: GUESS (confidence: low) [0x006861b0]
    Text_006a08c0* Allocate(int iSize);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Interface_006a08c0* g_pInterface_006a08c0;

// src: GUESS (confidence: low)
struct Vec2_006a08c0
{
    __forceinline Vec2_006a08c0(const Vec2_006a08c0& k) : m_fX(k.m_fX), m_fY(k.m_fY) {}
    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
class Part_006a08c0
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
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    // src: GUESS (confidence: low)
    virtual void SetSize(float fX, float fY);
    virtual void v27();
    virtual void v28();
    // src: GUESS (confidence: low)
    virtual Vec2_006a08c0 GetTextSize();
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetOffset(float fX, float fY);
};

// src: GUESS (confidence: low)
class Control_006a08c0
{
public:
    // src: GUESS (confidence: low) [0x006a08c0]
    void StartEdit();
    // src: GUESS (confidence: low) [0x006a0250]
    void ScrollToCaret();
    char m_ac000[0x34];
    float m_fHeight;               // +0x034
    char m_ac038[8];
    unsigned int m_uiFlags;        // +0x040
    char m_ac044[0x58];
    Text_006a08c0* m_pDefaultText;  // +0x09c
    Text_006a08c0* m_pText;         // +0x0a0
    unsigned int m_uiMaxLength;    // +0x0a4
    float m_fCaret;                // +0x0a8
    int m_i0ac;
    int m_iCaret;                  // +0x0b0
    char m_ac0b4[0xc];
    Part_006a08c0 m_kLabel;        // +0x0c0
    char m_ac0c4[0x170];
    Part_006a08c0 m_kCaret;        // +0x234
    char m_ac238[0x90];
    Part_006a08c0 m_kSelection;    // +0x2c8
};

void Control_006a08c0::StartEdit()
{
    g_pInterface_006a08c0->SetAttachment(this);
    g_pInterface_006a08c0->SetFlag(true);
    if (m_uiFlags & 0x2000000)
    {
        if (m_pText->GetLength() < m_uiMaxLength)
        {
            m_pText->Release();
            m_pText = g_pInterface_006a08c0->Allocate(m_uiMaxLength);
        }
        strncpy(m_pText->m_szText, m_pDefaultText->m_szText, m_pDefaultText->GetLength());
        Vec2_006a08c0 kSize = m_kLabel.GetTextSize();
        m_kSelection.SetSize(kSize.m_fX, m_fHeight);
        m_uiFlags |= 0x10000000;
        m_iCaret = strnlen(m_pDefaultText->m_szText, 0x200);
        m_fCaret = kSize.m_fX;
        m_kCaret.SetOffset(kSize.m_fX, 0.0f);
        ScrollToCaret();
    }
    m_uiFlags |= 0xc00000;
}
