// c5d-cflags: -/EHsc -/GL
// Reads the header of a wavelet image: its size, format and detail levels, leaving out as many of the finest
// levels as it takes to get down to the size asked for.

// src: GUESS (confidence: low)
// How many channels each format has.
// src: GUESS (confidence: low) [0x00b311b0]
extern const unsigned int g_auiChannels_0083c7a0[];
// src: GUESS (confidence: low)
struct Header_0083c7a0
{
    unsigned int m_uiVersion;       // +0x00
    unsigned int m_uiWidth;         // +0x04
    unsigned int m_uiHeight;        // +0x08
    unsigned int m_uiLevels;        // +0x0c
    unsigned int m_uiFormat;        // +0x10
    unsigned int m_uiChannels;      // +0x14
    unsigned int m_uiFilter;        // +0x18
    unsigned int m_auiDetail[4];    // +0x1c
    int m_iFirstAny;                // +0x2c
    int m_iFirstLarge;              // +0x30
    int m_iSize;                    // +0x34
};

// src: GUESS (confidence: low)
__forceinline unsigned int Min_0083c7a0(unsigned int uiA, unsigned int uiB) { return uiA < uiB ? uiA : uiB; }
// src: GUESS (confidence: low)
__forceinline unsigned int Max_0083c7a0(unsigned int uiA, unsigned int uiB) { return uiA > uiB ? uiA : uiB; }
// src: GUESS (confidence: low)
__forceinline unsigned int CountBits_0083c7a0(unsigned int uiValue)
{
    unsigned int uiBits = 0;
    while (uiValue > 0)
    {
        uiValue >>= 1;
        ++uiBits;
    }
    return uiBits;
}

// src: GUESS (confidence: low)
class Decoder_0083c7a0
{
public:
    // src: GUESS (confidence: low) [0x0083c7a0]
    bool ReadHeader(unsigned int uiMaxSize, Header_0083c7a0& kHeader);
    // src: GUESS (confidence: low) [0x0083b610]
    int Init();
    // src: GUESS (confidence: low) [0x0083ae70]
    void Remove(unsigned int uiFirst, unsigned int uiCount);
    // src: GUESS (confidence: low)
    __forceinline unsigned int PeekBits(int iBits)
    {
        m_uiRange >>= iBits;
        return (m_uiCode - m_uiLow) / m_uiRange;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int Peek(unsigned int uiCount)
    {
        m_uiRange /= uiCount;
        return (m_uiCode - m_uiLow) / m_uiRange;
    }
    // src: GUESS (confidence: low)
    __forceinline int Restart()
    {
        int iOffset = (int)(m_pCur - *m_ppBase);
        for (int i = 0; i < 4; ++i)
        {
            m_uiCode = (m_uiCode << 8) | *m_pCur;
            ++m_pCur;
        }
        m_uiLow = 0;
        m_uiRange = 0xffffffff;
        return iOffset;
    }
    unsigned int m_uiLow;              // +0x00
    unsigned int m_uiRange;            // +0x04
    const unsigned char** m_ppBase;    // +0x08
    unsigned int m_uiCode;             // +0x0c
    const unsigned char* m_pCur;       // +0x10
};

bool Decoder_0083c7a0::ReadHeader(unsigned int uiMaxSize, Header_0083c7a0& kHeader)
{
    if (uiMaxSize < 8)
        uiMaxSize = 8;
    else if (uiMaxSize > 0x800)
        uiMaxSize = 0x800;
    m_pCur = *m_ppBase;
    Init();
    kHeader.m_uiVersion = PeekBits(8);
    if (kHeader.m_uiVersion != 8)
        return false;
    Remove(8, 1);
    kHeader.m_uiWidth = PeekBits(11);
    Remove(kHeader.m_uiWidth, 1);
    ++kHeader.m_uiWidth;
    kHeader.m_uiHeight = PeekBits(11);
    Remove(kHeader.m_uiHeight, 1);
    ++kHeader.m_uiHeight;
    kHeader.m_uiLevels = CountBits_0083c7a0(Min_0083c7a0(kHeader.m_uiWidth, kHeader.m_uiHeight));
    unsigned int uiSize = Max_0083c7a0(kHeader.m_uiWidth, kHeader.m_uiHeight);
    unsigned int uiSkip = 0;
    if (uiMaxSize < uiSize)
    {
        while (uiSize > 0)
        {
            uiSize >>= 1;
            ++uiSkip;
        }
        uiSkip -= CountBits_0083c7a0(uiMaxSize);
    }
    kHeader.m_uiFormat = PeekBits(3);
    Remove(kHeader.m_uiFormat, 1);
    kHeader.m_uiChannels = g_auiChannels_0083c7a0[kHeader.m_uiFormat];
    kHeader.m_uiFilter = Peek(3);
    Remove(kHeader.m_uiFilter, 1);
    for (unsigned int i = 0; i < kHeader.m_uiChannels; ++i)
    {
        kHeader.m_auiDetail[i] = Peek(kHeader.m_uiLevels);
        Remove(kHeader.m_auiDetail[i], 1);
        kHeader.m_auiDetail[i] -= Min_0083c7a0(kHeader.m_auiDetail[i], uiSkip);
    }
    kHeader.m_uiLevels -= uiSkip;
    kHeader.m_uiWidth >>= uiSkip;
    kHeader.m_uiHeight >>= uiSkip;
    int iLevel = kHeader.m_uiLevels - 1;
    while ((((kHeader.m_uiWidth - 1) >> iLevel) == 0 || ((kHeader.m_uiHeight - 1) >> iLevel) == 0) && iLevel >= 0)
        --iLevel;
    kHeader.m_iFirstAny = iLevel + 1;
    while ((((kHeader.m_uiWidth - 1) >> iLevel) < 15 || ((kHeader.m_uiHeight - 1) >> iLevel) < 15) && iLevel >= 0)
        --iLevel;
    kHeader.m_iFirstLarge = iLevel + 1;
    kHeader.m_iSize = Restart();
    return true;
}
