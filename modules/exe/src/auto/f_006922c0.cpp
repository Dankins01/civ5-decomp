// src: GUESS (confidence: low)
class Label_006922c0 {
public:
    // src: GUESS (confidence: low) [0x00684830]
    static Label_006922c0* Acquire();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Attach();
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
    int m_ai4[13];  // src: GUESS (confidence: low)
    class Button_006922c0* m_pkParent;  // src: GUESS (confidence: low)
    int m_i3C;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Button_006922c0 {
public:
    // src: GUESS (confidence: low) [0x006922c0]
    void SetText(const char* szText);
private:
    int m_ai0[15];  // src: GUESS (confidence: low)
    int m_i3C;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai44[77];  // src: GUESS (confidence: low)
    Label_006922c0* m_pkLabel;  // src: GUESS (confidence: low)
};

void Button_006922c0::SetText(const char* szText)
{
    m_uiFlags |= 0x8000000;
    if (!m_pkLabel)
    {
        m_pkLabel = Label_006922c0::Acquire();
        m_pkLabel->m_pkParent = this;
        m_pkLabel->m_i3C = m_i3C;
        if (!(m_uiFlags & 0x40000000))
            m_pkLabel->m_uiFlags |= 0x90;
        m_pkLabel->Attach();
    }
    m_pkLabel->SetText(szText);
}
