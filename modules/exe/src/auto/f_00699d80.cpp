// c5d-cflags: -/GL
// A UI control applies its mouse-over state to its show/hide-on-mouse-over lists (+0x7c, +0x80):
// when the mouse is over it, the show list's controls are shown and the hide list's hidden (flag
// 0x2000 marks a control hidden this way). When it leaves, the reverse, and each changed control
// also runs its slot 0x54.
class Control_0069b1b0;

// src: GUESS (confidence: low)
struct ControlList_0069b1b0
{
    void* m_pVtbl;
    // src: GUESS (confidence: low)
    Control_0069b1b0** m_ppData; // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiCount; // +0x08

    Control_0069b1b0** Begin() const { return m_ppData; }
    Control_0069b1b0** End() const { return m_ppData + m_uiCount; }
};

// src: GUESS (confidence: low)
class Control_0069b1b0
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

    // src: GUESS (confidence: low) [0x00699d80]
    void ApplyMouseOver(bool bOver);

    char m_pad04[0x40 - 0x04];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x40
    char m_pad44[0x7c - 0x44];
    // src: GUESS (confidence: low)
    ControlList_0069b1b0* m_pShowMOCs; // +0x7c
    // src: GUESS (confidence: low)
    ControlList_0069b1b0* m_pHideMOCs; // +0x80
};

void Control_0069b1b0::ApplyMouseOver(bool bOver)
{
    if (bOver)
    {
        if (m_pShowMOCs != 0)
        {
            Control_0069b1b0** ppEnd = m_pShowMOCs->End();
            for (Control_0069b1b0** pp = m_pShowMOCs->Begin(); pp != ppEnd; ++pp)
                (*pp)->m_uiFlags &= ~0x2000;
        }
        if (m_pHideMOCs != 0)
        {
            Control_0069b1b0** ppEnd = m_pHideMOCs->End();
            for (Control_0069b1b0** pp = m_pHideMOCs->Begin(); pp != ppEnd; ++pp)
                (*pp)->m_uiFlags |= 0x2000;
        }
    }
    else
    {
        if (m_pShowMOCs != 0)
        {
            Control_0069b1b0** ppEnd = m_pShowMOCs->End();
            for (Control_0069b1b0** pp = m_pShowMOCs->Begin(); pp != ppEnd; ++pp)
            {
                Control_0069b1b0* pControl = *pp;
                pControl->m_uiFlags |= 0x2000;
                pControl->v15();
            }
        }
        if (m_pHideMOCs != 0)
        {
            Control_0069b1b0** ppEnd = m_pHideMOCs->End();
            for (Control_0069b1b0** pp = m_pHideMOCs->Begin(); pp != ppEnd; ++pp)
            {
                Control_0069b1b0* pControl = *pp;
                pControl->m_uiFlags &= ~0x2000;
                pControl->v15();
            }
        }
    }
}
