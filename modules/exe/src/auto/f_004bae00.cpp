// Shows a panel's child control (slot 20, as in f_0067c000.cpp), first telling the global owner
// of f_0059c960.cpp to forward a 1 when the panel's flag bit 12 is set.

// src: GUESS (confidence: low)
class Owner_0059c960
{
public:
    // src: GUESS (confidence: low) [0x0059c960]
    void Forward_0059c960(int a0);
};

// src: GUESS (confidence: low) [0x00c2e918]
extern Owner_0059c960 g_kOwner_00c2e918;

// src: GUESS (confidence: low)
class Control_004bae00
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v0a();  // src: GUESS (confidence: low)
    virtual void v0b();  // src: GUESS (confidence: low)
    virtual void v0c();  // src: GUESS (confidence: low)
    virtual void v0d();  // src: GUESS (confidence: low)
    virtual void v0e();  // src: GUESS (confidence: low)
    virtual void v0f();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void SetHidden(bool bHidden);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Panel_004bae00
{
public:
    // src: GUESS (confidence: low) [0x004bae00]
    void ShowChild();
    // src: GUESS (confidence: low)
    bool HasFlag12() const { return ((m_uFlags >> 12) & 1) != 0; }

    // src: GUESS (confidence: low)
    char m_pad000[0x5a4];
    // src: GUESS (confidence: low)
    Control_004bae00 m_kChild;  // +0x5a4
    // src: GUESS (confidence: low)
    char m_pad5a8[0x170];
    // src: GUESS (confidence: low)
    unsigned int m_uFlags;  // +0x718
};

void Panel_004bae00::ShowChild()
{
    if (HasFlag12())
        g_kOwner_00c2e918.Forward_0059c960(1);
    m_kChild.SetHidden(false);
}
