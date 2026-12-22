// src: GUESS (confidence: low)
class Widget_004da1e0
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
    // src: GUESS (confidence: low)
    virtual void SetHidden(bool bHidden);

    bool IsHidden() const { return (m_iFlags & 2) != 0; }

private:
    char m_pad04[0x3c];  // src: GUESS (confidence: low)
    int m_iFlags;        // src: GUESS (confidence: low)
    char m_pad44[0x30];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Panel_004da1e0
{
public:
    // src: GUESS (confidence: low) [0x004da1e0]
    void Toggle(int iUnused);

private:
    char m_pad000[0x1c];      // src: GUESS (confidence: low)
    Widget_004da1e0 m_k01c;   // src: GUESS (confidence: low)
    char m_pad090[0x100];     // src: GUESS (confidence: low)
    Widget_004da1e0 m_k190;   // src: GUESS (confidence: low)
    char m_pad204[0x100];     // src: GUESS (confidence: low)
    Widget_004da1e0 m_k304;   // src: GUESS (confidence: low)
    char m_pad378[0x100];     // src: GUESS (confidence: low)
    Widget_004da1e0 m_k478;   // src: GUESS (confidence: low)
};

// Hides the widgets that show and shows the ones that are hidden.
void Panel_004da1e0::Toggle(int)
{
    m_k190.SetHidden(!m_k190.IsHidden());
    m_k01c.SetHidden(!m_k01c.IsHidden());
    m_k304.SetHidden(!m_k304.IsHidden());
    m_k478.SetHidden(!m_k478.IsHidden());
}
