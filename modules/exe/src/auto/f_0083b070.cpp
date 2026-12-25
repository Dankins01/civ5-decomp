// c5d-cflags: -/EHsc -/GL
// Reads the number of channels, the first packed one and the bit counts of a picture's channels from the packed data.

// Unpacks numbers that were packed by their probability (a range coder).
// src: GUESS (confidence: low)
class Decoder_0083afd0
{
public:
    // src: GUESS (confidence: low) [0x0083ae70]
    void Remove(unsigned int uiLow, unsigned int uiRange);
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetValue(unsigned int uiTotal)
    {
        m_uiRange /= uiTotal;
        return (m_uiCode - m_uiLow) / m_uiRange;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int ReadBits(unsigned int uiBits)
    {
        m_uiRange >>= uiBits;
        return (m_uiCode - m_uiLow) / m_uiRange;
    }

    unsigned int m_uiLow;  // src: GUESS (confidence: low)
    unsigned int m_uiRange;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    unsigned int m_uiCode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bits_0083b070
{
    unsigned int m_ui00;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiSecond;  // src: GUESS (confidence: low)
};
// Reads a number below 32; the first half of the code's range has them all.
__forceinline void ReadFive_0083b070(Decoder_0083afd0& kDecoder, unsigned int& uiValue)
{
    unsigned int ui = kDecoder.GetValue(62);
    if (ui >= 0x1f)
    {
        kDecoder.Remove(0x1f, 0x1f);
        uiValue = 0x1f;
    }
    else
    {
        kDecoder.Remove(ui, 1);
        uiValue = ui;
    }
}
// src: GUESS (confidence: low) [0x0083b070]
void ReadBitCounts_0083b070(Decoder_0083afd0& kDecoder, unsigned int& uiFirst, unsigned int& uiUnused,
                            Bits_0083b070 (*pakBits)[3])
{
    uiUnused = kDecoder.ReadBits(3);
    kDecoder.Remove(uiUnused, 1);
    uiFirst = kDecoder.GetValue(16 - uiUnused);
    kDecoder.Remove(uiFirst, 1);
    ++uiFirst;
    for (unsigned int i = 0; i < 16 - uiUnused; ++i)
    {
        for (unsigned int j = 0; j < 3; ++j)
            pakBits[i][j].m_ui00 = 0;
    }
    pakBits[0][1].m_uiFirst = 0x20;
    pakBits[0][2].m_uiFirst = 0x20;
    pakBits[0][1].m_uiSecond = 0;
    pakBits[0][2].m_uiSecond = 0;
    ReadFive_0083b070(kDecoder, pakBits[0][0].m_uiFirst);
    pakBits[0][0].m_uiSecond = 0x1f - pakBits[0][0].m_uiFirst;
    ++pakBits[0][0].m_uiFirst;
    for (unsigned int i = uiFirst; i < 16 - uiUnused; ++i)
    {
        for (unsigned int j = 0; j < 3; ++j)
        {
            ReadFive_0083b070(kDecoder, pakBits[i][j].m_uiFirst);
            pakBits[i][j].m_uiSecond = 0x1f - pakBits[i][j].m_uiFirst;
            ++pakBits[i][j].m_uiFirst;
        }
    }
}
