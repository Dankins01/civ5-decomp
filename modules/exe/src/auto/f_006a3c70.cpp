// src: GUESS (confidence: low)
class Label_006a3c70 {
public:
    // src: GUESS (confidence: low) [0x00684830]
    static Label_006a3c70* Acquire();
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Unused3();
    virtual void Update();
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
    int m_ai04[13];  // src: GUESS (confidence: low)
    void* m_pkOwner;  // src: GUESS (confidence: low)
    int m_iLayer;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Control_006a3c70 {
public:
    void SetText(const char* szText);
private:
    int m_ai00[15];  // src: GUESS (confidence: low)
    int m_iLayer;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai44[208];  // src: GUESS (confidence: low)
    Label_006a3c70* m_pkLabel;  // src: GUESS (confidence: low)
};
void Control_006a3c70::SetText(const char* szText)
{
    m_uiFlags |= 0x8000000;
    if (!m_pkLabel)
    {
        m_pkLabel = Label_006a3c70::Acquire();
        m_pkLabel->m_pkOwner = this;
        m_pkLabel->m_iLayer = m_iLayer;
        m_pkLabel->m_uiFlags |= 0x90;
        m_pkLabel->Update();
    }
    m_pkLabel->SetText(szText);
}
