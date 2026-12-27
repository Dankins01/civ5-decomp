// c5d-cflags: -/EHsc -/GL
// Takes one symbol out of a range coded stream: narrows the range to the symbol's share, and reads bytes until the range
// is wide enough for the next one.

// src: GUESS (confidence: low)
class RangeDecoder_0083ae70
{
public:
    // src: GUESS (confidence: low) [0x0083ae70]
    void Remove(unsigned int uiStart, unsigned int uiSize);

private:
    // src: GUESS (confidence: low)
    __forceinline void ReadByte() { m_uiCode = (m_uiCode << 8) | *m_pucNext++; }

    unsigned int m_uiLow;
    unsigned int m_uiRange;
    int m_i08;
    unsigned int m_uiCode;            // +0x0c
    const unsigned char* m_pucNext;  // +0x10
};

void RangeDecoder_0083ae70::Remove(unsigned int uiStart, unsigned int uiSize)
{
    unsigned int uiRange = m_uiRange;
    unsigned int uiLow = m_uiLow + uiRange * uiStart;
    uiRange *= uiSize;
    unsigned int uiChanged = (uiLow + uiRange) ^ uiLow;
    if (uiChanged > 0xffffff)
    {
        if (uiRange <= 0xffff)
        {
            ReadByte();
            ReadByte();
            uiLow <<= 16;
            uiRange = 0 - uiLow;
        }
    }
    else if (uiChanged > 0xffff)
    {
        if (uiRange <= 0xff)
        {
            ReadByte();
            ReadByte();
            ReadByte();
            uiLow <<= 24;
            uiRange = 0 - uiLow;
        }
        else
        {
            ReadByte();
            uiRange <<= 8;
            uiLow <<= 8;
        }
    }
    else if (uiChanged > 0xff)
    {
        ReadByte();
        ReadByte();
        uiRange <<= 16;
        uiLow <<= 16;
    }
    else
    {
        ReadByte();
        ReadByte();
        ReadByte();
        uiRange <<= 24;
        uiLow <<= 24;
    }
    m_uiLow = uiLow;
    m_uiRange = uiRange;
}
