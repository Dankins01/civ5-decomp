// c5d-cflags: +/GS-
// Moves the text of an edit box so that the end of it stays in view.
// src: GUESS (confidence: low) [0x00b22cd4]
extern float g_fRight_00b22cd4;
// src: GUESS (confidence: low) [0x00b22cd0]
extern float g_fLeft_00b22cd0;
// src: GUESS (confidence: low)
class ControlBase
{
public:
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetOffsetVal(float fX, float fY);
    // src: GUESS (confidence: low) [0x00699ac0]
    void ReprocessAnchoring();

    // src: GUESS (confidence: low)
    char m_ac00[4];
};
// src: GUESS (confidence: low)
class Control_006a08c0
{
public:
    // src: GUESS (confidence: low) [0x006a0250]
    void ScrollText();

    // src: GUESS (confidence: low)
    char m_ac00[0x30];
    // src: GUESS (confidence: low)
    float m_fWidth;
    // src: GUESS (confidence: low)
    char m_ac34[0x74];
    // src: GUESS (confidence: low)
    float m_fTextWidth;
    // src: GUESS (confidence: low)
    float m_fScroll;
    // src: GUESS (confidence: low)
    char m_acB0[0x10];
    // src: GUESS (confidence: low)
    ControlBase m_kText;
};

// src: GUESS (confidence: low) [0x006a0250]
void Control_006a08c0::ScrollText()
{
    float fEnd = m_fTextWidth + m_fScroll;
    float fRight = m_fWidth * g_fRight_00b22cd4;
    if (fEnd > fRight)
        m_fScroll = (m_fTextWidth - fRight) * -1.0f;
    else if (m_fScroll < 0.0f)
    {
        float fLeft = m_fWidth * g_fLeft_00b22cd0;
        if (fEnd < fLeft)
            m_fScroll = (m_fTextWidth - fLeft) * -1.0f;
    }
    m_fScroll = m_fScroll < 0.0f ? m_fScroll : 0.0f;
    m_kText.SetOffsetVal(m_fScroll, 0.0f);
    m_kText.ReprocessAnchoring();
}
