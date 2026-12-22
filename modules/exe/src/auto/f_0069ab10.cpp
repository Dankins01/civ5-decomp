// c5d-cflags: -/GL
// A UI control clears its mouse-over flag (0x10000) and, unless mouse-over is locked (flag
// 0x20000), applies it to its show/hide-on-mouse-over lists (0x00699d80).

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069ab10]
    void ClearMouseOver();
    // src: GUESS (confidence: low) [0x00699d80]
    void ApplyMouseOver(bool bOver);

    char m_pad00[0x40 - 0x00];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x40
};

void Control_0069b1b0::ClearMouseOver()
{
    m_uiFlags &= ~0x10000;
    if ((m_uiFlags & 0x20000) == 0)
        ApplyMouseOver(false);
}
