// c5d-cflags: -/EHsc -/GL
// Turns the colour-key view of the renderer on or off, and shows its two labels only while it's on.

// src: GUESS (confidence: low)
class Label_004bb860
{
public:
    virtual void Unk00();
    virtual void Unk04();
    virtual void Unk08();
    virtual void Unk0c();
    virtual void Unk10();
    virtual void Unk14();
    virtual void Unk18();
    virtual void Unk1c();
    virtual void Unk20();
    virtual void Unk24();
    virtual void Unk28();
    virtual void Unk2c();
    virtual void Unk30();
    virtual void Unk34();
    virtual void Unk38();
    virtual void Unk3c();
    virtual void Unk40();
    virtual void Unk44();
    virtual void Unk48();
    virtual void Unk4c();
    // src: GUESS (confidence: low)
    virtual void SetHidden(bool bHidden);
};
// src: GUESS (confidence: low)
class Menu_004bb860
{
public:
    // src: GUESS (confidence: low) [0x00679750]
    Label_004bb860* FindLabel(const char* szName);
    // src: GUESS (confidence: low)
    __forceinline void ShowLabel(const char* szName, bool bShown)
    {
        Label_004bb860* pLabel = FindLabel(szName);
        if (pLabel)
            pLabel->SetHidden(!bShown);
    }
    int m_i00;
};
// src: GUESS (confidence: low)
struct Renderer_004bb860
{
    char m_ac00[0x5c];
    int m_i5c;
    int m_i60;
    int m_i64;
    int m_i68;
    int m_i6c;
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004bb860* g_pRenderer_004bb860;

// src: GUESS (confidence: low)
class View_004bb860
{
public:
    // src: GUESS (confidence: low) [0x004bb860]
    void ToggleColorKey(int iUnused0, int iUnused1);
    char m_ac000[0x1c];
    Menu_004bb860 m_kMenu;  // +0x1c, src: GUESS (confidence: low)
    char m_ac020[0xb48];
    bool m_bColorKey;       // +0xb68, src: GUESS (confidence: low)
};

void View_004bb860::ToggleColorKey(int, int)
{
    m_bColorKey = !m_bColorKey;
    g_pRenderer_004bb860->m_i5c = m_bColorKey ? 2 : 0;
    g_pRenderer_004bb860->m_i64 = m_bColorKey ? 2 : 0;
    g_pRenderer_004bb860->m_i60 = m_bColorKey ? 2 : 0;
    g_pRenderer_004bb860->m_i6c = m_bColorKey ? 2 : 0;
    m_kMenu.ShowLabel("COLORKEY1", m_bColorKey);
    m_kMenu.ShowLabel("COLORKEY2", m_bColorKey);
}
