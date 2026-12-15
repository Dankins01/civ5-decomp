// Picks the power-of-two block size (up to 16 blocks) that leaves the smallest last block.
#include <stdlib.h>

// src: GUESS (confidence: low)
struct BlockLayout_008f3df0
{
    char m_pad00[0x24];
    // src: GUESS (confidence: low)
    unsigned short m_usTotalSize;   // +0x24
    // src: GUESS (confidence: low)
    unsigned short m_usShift;       // +0x26
    // src: GUESS (confidence: low)
    unsigned short m_usBlockSize;   // +0x28
};

// src: GUESS (confidence: low) [0x008f3df0]
void ChooseBlockSize_008f3df0(BlockLayout_008f3df0* pLayout, unsigned int uiCount)
{
    unsigned int uiBestShift = 0;
    if (uiCount < 6)
    {
        pLayout->m_usBlockSize = 0;
        pLayout->m_usShift = 0xf;
        pLayout->m_usTotalSize = 0;
        return;
    }
    unsigned int uiBestLast = 0xffffffff;
    unsigned int uiShift = 0;
    unsigned int uiBlock = 1;
    do
    {
        unsigned int uiBlocks = (uiBlock + uiCount - 1) / uiBlock;
        if (uiBlocks > 16)
            uiBlocks = 16;
        unsigned int uiLast = uiCount - (uiBlocks - 1) * uiBlock;
        if (uiLast < uiBlock)
            uiLast = uiBlock;
        if (uiLast < uiBestLast)
        {
            uiBestShift = uiShift;
            uiBestLast = uiLast;
        }
        if (uiBlock > uiCount)
            break;
        ++uiShift;
        uiBlock = _rotl(uiBlock, 1);
    } while (uiShift < 16);
    pLayout->m_usShift = (unsigned short)uiBestShift;
    int iBlockSize = 1 << uiBestShift;
    pLayout->m_usBlockSize = (unsigned short)iBlockSize;
    pLayout->m_usTotalSize = (unsigned short)(iBlockSize * 15);
}
