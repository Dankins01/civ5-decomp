// c5d-cflags: -/EHsc -/GL
// Places the tool tip next to the mouse, on the side where there is room for it on the screen.

// src: GUESS (confidence: low)
struct Vector2_0067c060
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_0067c060() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_0067c060(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_0067c060(const Vector2_0067c060& vOther) : x(vOther.x), y(vOther.y) {}

    float x;
    float y;
};
// src: GUESS (confidence: low)
struct Size_0067c060
{
    __forceinline Size_0067c060(int iX, int iY) : x(iX), y(iY) {}

    int x;
    int y;
};
// src: GUESS (confidence: low)
class Control_0067c060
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
    virtual void Unused1e();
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
    virtual void Unused28();
    // src: GUESS (confidence: low)
    virtual void GetSize(Vector2_0067c060* pSize);
    // src: GUESS (confidence: low) [0x00699f50]
    void SetOffset(Vector2_0067c060 vOffset);
    // src: GUESS (confidence: low) [0x00699ac0]
    void Anchor();

    char m_ac04[0x3c];
    unsigned int m_uiFlags;  // +0x40
};
// src: GUESS (confidence: low)
class Controls_0067c060
{
public:
    // src: GUESS (confidence: low) [0x00678d90]
    Control_0067c060*& Get(const unsigned int& uiKey);

    char m_ac00[0x14];
};
// src: GUESS (confidence: low)
struct State_0067c060
{
    char m_ac000[0x644];
    int m_iWidth;     // +0x644
    int m_iHeight;    // +0x648
    char m_ac64c[8];
    float m_fMouseX;  // +0x654
    float m_fMouseY;  // +0x658
};
// src: GUESS (confidence: low) [0x02c5941c]
extern State_0067c060* g_pState_0067c060;
// src: GUESS (confidence: low)
class ToolTips_0067c060
{
public:
    // src: GUESS (confidence: low) [0x0067c060]
    void Place();

    char m_ac000[0x594];
    Controls_0067c060 m_kControls;  // +0x594
    Control_0067c060* m_pParent;    // +0x5a8
    char m_ac5ac[0xc];
    unsigned int m_uiCurrent;  // +0x5b8
};

void ToolTips_0067c060::Place()
{
    float fMouseX = g_pState_0067c060->m_fMouseX;
    float fMouseY = g_pState_0067c060->m_fMouseY;
    Size_0067c060 kScreen(g_pState_0067c060->m_iWidth, g_pState_0067c060->m_iHeight);
    Vector2_0067c060 vSize;
    Control_0067c060* pTip = m_kControls.Get(m_uiCurrent);
    if (pTip)
    {
        m_kControls.Get(m_uiCurrent)->GetSize(&vSize);
        pTip->m_uiFlags &= ~0x1b0;
        float fX;
        if (vSize.x + fMouseX + 30.0f <= kScreen.x)
        {
            fX = 30.0f;
        }
        else if (fMouseX - vSize.x >= 0.0f)
        {
            fX = 10.0f;
            pTip->m_uiFlags |= 0x20;
        }
        else
        {
            fX = -fMouseX;
        }
        float fY;
        if (vSize.y + fMouseY + 5.0f <= kScreen.y)
        {
            fY = 5.0f;
        }
        else if (fMouseY - vSize.y >= 0.0f)
        {
            pTip->m_uiFlags |= 0x100;
            fY = -5.0f;
        }
        else
        {
            fY = -fMouseY;
        }
        pTip->SetOffset(Vector2_0067c060(fX, fY));
        m_pParent->Anchor();
    }
}
