// c5d-cflags: -/GL
// src: GUESS (confidence: low)
class Panel_006be3a0 {
public:
    void Layout();
private:
    // src: GUESS (confidence: low) [0x006bdb20]
    void Measure();
    // src: GUESS (confidence: low) [0x006bb640]
    void Prepare();
    // src: GUESS (confidence: low) [0x006ba040]
    void Build();
    // src: GUESS (confidence: low) [0x00699ac0]
    void Anchor();
    bool IsVisible() const { return (m_uiFlags & 1) != 0; }
    int m_ai00[12];  // src: GUESS (confidence: low)
    float m_fHeight;  // src: GUESS (confidence: low)
    int m_ai34[3];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai44[74];  // src: GUESS (confidence: low)
    short m_sHeight;  // src: GUESS (confidence: low)
    bool m_bScroll;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006be3a0]
void Panel_006be3a0::Layout()
{
    if (IsVisible())
    {
        Measure();
        Prepare();
        m_bScroll = false;
        if (m_sHeight > 0)
        {
            Build();
            if (m_fHeight > m_sHeight)
            {
                m_bScroll = true;
                Build();
                Anchor();
                return;
            }
            m_bScroll = false;
        }
        Build();
        Anchor();
    }
}
