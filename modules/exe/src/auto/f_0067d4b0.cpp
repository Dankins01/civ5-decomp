// Draws a one-pixel rectangle outline: the four edges are drawn as thin filled rectangles by
// setting the drawer's position and size and calling its draw method each time.

// src: GUESS (confidence: low)
struct Vec2_0067d4b0
{
    float x;
    float y;
    Vec2_0067d4b0(float fX, float fY) : x(fX), y(fY) {}
};

// src: GUESS (confidence: low)
struct DrawStyle_02c5d52c
{
    int m_i0;
};

// src: GUESS (confidence: low) [0x02c5d52c]
extern DrawStyle_02c5d52c g_kDrawStyle_02c5d52c;

// Only the slot this file calls is named; the rest keep the vtable layout.
// src: GUESS (confidence: low)
struct RectDrawer_0067d4b0
{
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    // src: GUESS (confidence: low)
    virtual void Draw(int iContext, DrawStyle_02c5d52c* pStyle, const float& fA, const float& fB,
                      const float& fC) = 0;

    unsigned char m_pad4[0x28 - 4];
    Vec2_0067d4b0 m_kPos;           // +0x28
    Vec2_0067d4b0 m_kSize;          // +0x30

    void SetPosition(float fX, float fY)
    {
        m_kPos.x = fX;
        m_kPos.y = fY;
    }
    void SetSize(float fW, float fH)
    {
        m_kSize.x = fW;
        m_kSize.y = fH;
    }
};

// src: GUESS (confidence: low)
struct Unk_0067d4b0
{
    unsigned char m_pad0[0x6e0];
    RectDrawer_0067d4b0* m_pDrawer; // +0x6e0

    void DrawOutline(int iContext, Vec2_0067d4b0 kPos, Vec2_0067d4b0 kSize);
};

// src: GUESS (confidence: low) [0x0067d4b0]
void Unk_0067d4b0::DrawOutline(int iContext, Vec2_0067d4b0 kPos, Vec2_0067d4b0 kSize)
{
    m_pDrawer->m_kPos = kPos;
    m_pDrawer->SetSize(kSize.x, 1.0f);
    m_pDrawer->Draw(iContext, &g_kDrawStyle_02c5d52c, 1.0f, 1.0f, 0.0f);

    m_pDrawer->m_kPos = kPos;
    m_pDrawer->SetSize(1.0f, kSize.y);
    m_pDrawer->Draw(iContext, &g_kDrawStyle_02c5d52c, 1.0f, 1.0f, 0.0f);

    m_pDrawer->SetPosition(kPos.x, kPos.y + kSize.y - 1.0f);
    m_pDrawer->SetSize(kSize.x, 1.0f);
    m_pDrawer->Draw(iContext, &g_kDrawStyle_02c5d52c, 1.0f, 1.0f, 0.0f);

    m_pDrawer->SetPosition(kPos.x + kSize.x - 1.0f, kPos.y);
    m_pDrawer->SetSize(1.0f, kSize.y);
    m_pDrawer->Draw(iContext, &g_kDrawStyle_02c5d52c, 1.0f, 1.0f, 0.0f);
}
