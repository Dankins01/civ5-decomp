// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2 -/fp:fast
// Stores a mode (0-4) in bits 8-15 of an object's second flag word, clearing two flags in the
// first word as it does (bit 30 is kept for modes 1 and 3). This part of the exe was compiled
// without optimization; the mode-0 case still writes the word back unchanged.

// src: GUESS (confidence: low)
struct ModeOwner_007fd870
{
    char m_pad00[0x68];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;         // +0x68
    char m_pad6c[0x7c];
    // src: GUESS (confidence: low)
    unsigned int m_uiModeFlags;     // +0xe8: the mode is bits 8-15
};

// src: GUESS (confidence: low) [0x007fd870]
void SetMode_007fd870(ModeOwner_007fd870* pOwner, int iMode)
{
    if (iMode == 1)
    {
        pOwner->m_uiFlags = pOwner->m_uiFlags & ~0x48000000;
        pOwner->m_uiModeFlags = pOwner->m_uiModeFlags & ~0xff00;
        pOwner->m_uiModeFlags = pOwner->m_uiModeFlags | (1 << 8);
    }
    else if (iMode == 2)
    {
        pOwner->m_uiFlags = pOwner->m_uiFlags & ~0x48000000;
        pOwner->m_uiFlags = pOwner->m_uiFlags & ~0x40000000;
        pOwner->m_uiModeFlags = pOwner->m_uiModeFlags & ~0xff00;
        pOwner->m_uiModeFlags = pOwner->m_uiModeFlags | (2 << 8);
    }
    else if (iMode == 4)
    {
        pOwner->m_uiFlags = pOwner->m_uiFlags & ~0x48000000;
        pOwner->m_uiFlags = pOwner->m_uiFlags & ~0x40000000;
        pOwner->m_uiModeFlags = pOwner->m_uiModeFlags & ~0xff00;
        pOwner->m_uiModeFlags = pOwner->m_uiModeFlags | (4 << 8);
    }
    else if (iMode == 3)
    {
        pOwner->m_uiFlags = pOwner->m_uiFlags & ~0x48000000;
        pOwner->m_uiModeFlags = pOwner->m_uiModeFlags & ~0xff00;
        pOwner->m_uiModeFlags = pOwner->m_uiModeFlags | (3 << 8);
    }
    else if (iMode == 0)
    {
        pOwner->m_uiFlags = pOwner->m_uiFlags & ~0x48000000;
        pOwner->m_uiFlags = pOwner->m_uiFlags & ~0x40000000;
        pOwner->m_uiModeFlags = pOwner->m_uiModeFlags & ~0xff00;
        pOwner->m_uiModeFlags = pOwner->m_uiModeFlags | (0 << 8);
    }
}
