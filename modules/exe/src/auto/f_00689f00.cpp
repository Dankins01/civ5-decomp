// Picks which of three settings blocks is current (mode 0, 1 or 2) and applies it; while the
// object is locked the mode is only remembered for later.

// src: GUESS (confidence: low)
struct Block_00689f00
{
    int m_ai[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Selector_00689f00
{
public:
    // src: GUESS (confidence: low) [0x00689f00]
    void SetMode(int iMode);
    // src: GUESS (confidence: low) [0x00689d40]
    void Apply(int iArg);

    // src: GUESS (confidence: low)
    Block_00689f00 m_kBlock1;      // +0x00
    // src: GUESS (confidence: low)
    Block_00689f00 m_kBlock2;      // +0x0c
    // src: GUESS (confidence: low)
    Block_00689f00 m_kBlock0;      // +0x18
    // src: GUESS (confidence: low)
    Block_00689f00* m_pCurrent;    // +0x24
    // src: GUESS (confidence: low)
    int m_iMode;                   // +0x28
    // src: GUESS (confidence: low)
    int m_iPendingMode;            // +0x2c
    char m_pad30[0x70 - 0x30];
    // src: GUESS (confidence: low)
    bool m_bLocked;                // +0x70
};

void Selector_00689f00::SetMode(int iMode)
{
    if (m_bLocked)
    {
        m_iPendingMode = iMode;
        return;
    }
    switch (iMode)
    {
    case 0:
        m_pCurrent = &m_kBlock0;
        m_iMode = 0;
        break;
    case 1:
        m_pCurrent = &m_kBlock1;
        m_iMode = 1;
        break;
    case 2:
        m_pCurrent = &m_kBlock2;
        m_iMode = 2;
        break;
    }
    Apply(1);
}