// c5d-cflags: -/GL
// Writes a list of colours to a buffer: the count, then each colour packed into 32 bits. False when
// they don't all fit.

// src: GUESS (confidence: low)
struct FColorRGBAf
{
    // src: GUESS (confidence: medium) [0x0079fac0]
    unsigned int PackARGB() const;

    float r;  // src: GUESS (confidence: medium)
    float g;  // src: GUESS (confidence: medium)
    float b;  // src: GUESS (confidence: medium)
    float a;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct ColorList_007a0200
{
    // src: GUESS (confidence: low)
    FColorRGBAf* m_pkColors;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};

// src: GUESS (confidence: low)
struct Writer_007a0200
{
    bool Write(unsigned int uiValue)
    {
        if (m_uiRemaining < 4)
            return false;
        *(unsigned int*)m_pcCurrent = uiValue;
        m_uiRemaining -= 4;
        m_pcCurrent += 4;
        return true;
    }
    bool Write(const ColorList_007a0200& kColors, unsigned int uiColor)
    {
        if (m_uiRemaining < 4)
            return false;
        unsigned int* puiOut = (unsigned int*)m_pcCurrent;
        *puiOut = kColors.m_pkColors[uiColor].PackARGB();
        m_uiRemaining -= 4;
        m_pcCurrent += 4;
        return true;
    }

    // src: GUESS (confidence: low)
    char* m_pcCurrent;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;
};

// src: GUESS (confidence: low) [0x007a0200]
bool WriteColors_007a0200(const ColorList_007a0200& kColors, Writer_007a0200& kWriter)
{
    unsigned int uiCount = kColors.m_uiCount;
    if (kWriter.Write(uiCount))
    {
        bool bOk = true;
        for (unsigned int i = 0; i < uiCount; ++i)
            bOk &= kWriter.Write(kColors, i);
        return bOk;
    }
    return false;
}
