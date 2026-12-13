#include <string.h>

// src: GUESS (confidence: low) [0x0083aa00]
struct MipLevel_0083aa00
{
    unsigned int m_uiWidth;
    unsigned int m_uiHeight;
    unsigned int m_uiPixels;
    unsigned int m_uiBlocksX;
    unsigned int m_uiBlocksY;
    unsigned int m_uiBlocks;
    unsigned int m_uiPitch;
    unsigned int m_uiBytes;
    unsigned short* m_pData;
};

// src: GUESS (confidence: low) [0x0083aa00]
class MipChain_0083aa00
{
public:
    // src: GUESS (confidence: low) [0x0083aa00]
    void SetupLevels();

    char m_pad00[0x2c];
    unsigned int m_uiWidth;
    unsigned int m_uiHeight;
    unsigned int m_uiLevels;
    char m_pad38[0x28];
    MipLevel_0083aa00 m_aLevels[12];
    unsigned short* m_pData;
};

void MipChain_0083aa00::SetupLevels()
{
    unsigned int total = m_uiWidth * m_uiHeight * 16;
    memset(m_pData, 0, (total - (total >> (m_uiLevels * 2))) * 2 / 3);
    for (unsigned int i = 0; i < m_uiLevels; ++i)
    {
        MipLevel_0083aa00& level = m_aLevels[i];
        unsigned int w = ((m_uiWidth - 1) >> i) + 1;
        unsigned int h = ((m_uiHeight - 1) >> i) + 1;
        level.m_uiWidth = w;
        level.m_uiHeight = h;
        level.m_uiPixels = w * h;
        level.m_uiBlocksX = w >> 4;
        level.m_uiBlocksY = h >> 4;
        level.m_uiBlocks = (w >> 4) * (h >> 4);
        unsigned int pitch = w * 4;
        level.m_uiPitch = pitch;
        level.m_uiBytes = pitch * h;
        level.m_pData = m_pData + (total - (total >> (i * 2))) / 3;
    }
}
