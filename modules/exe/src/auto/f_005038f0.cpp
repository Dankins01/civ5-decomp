// c5d-cflags: -/EHsc -/GL
// Tells the overlay which plot and which unit are shown, and hides or shows its six shapes accordingly.

// src: GUESS (confidence: low)
class Shape_005038f0
{
public:
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    // src: GUESS (confidence: low)
    virtual void SetVisible(bool bVisible);
    char m_ac04[0x170];
};
// src: GUESS (confidence: low)
class Overlay_00502bf0
{
public:
    // src: GUESS (confidence: low) [0x005038f0]
    void SetCounts(unsigned int uiShown, unsigned int uiTotal);
    // src: GUESS (confidence: low) [0x00502bf0]
    void UpdateCounts();
    char m_ac00000[0x13acd];
    bool m_bHideShapes;          // +0x13acd, src: GUESS (confidence: low)
    char m_ac13ace[6];
    Shape_005038f0 m_akShapes[6];      // +0x13ad4, src: GUESS (confidence: low)
    unsigned int m_uiShown;           // +0x1438c, src: GUESS (confidence: low)
    unsigned int m_uiTotal;           // +0x14390, src: GUESS (confidence: low)
};

void Overlay_00502bf0::SetCounts(unsigned int uiShown, unsigned int uiTotal)
{
    m_uiShown = uiShown;
    m_uiTotal = uiTotal;
    bool bVisible = true;
    if (uiShown > 0 && m_bHideShapes)
        bVisible = false;
    m_akShapes[0].SetVisible(bVisible);
    m_akShapes[1].SetVisible(bVisible);
    m_akShapes[5].SetVisible(bVisible);
    m_akShapes[2].SetVisible(bVisible);
    m_akShapes[3].SetVisible(bVisible);
    m_akShapes[4].SetVisible(bVisible);
    UpdateCounts();
}
