// Blocks linked both ways by index. The top bit of the first link is a flag of the block.
// src: GUESS (confidence: low)
struct Block_00827eb0
{
    unsigned int m_uiFirst;   // src: GUESS (confidence: low)
    unsigned int m_uiSecond;  // src: GUESS (confidence: low)
    char m_pad08[0xf8];       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class BlockList_00827eb0
{
public:
    // src: GUESS (confidence: low) [0x00827eb0]
    void Link(unsigned int uiBlock, unsigned int uiOther);

private:
    int m_iUnk00;          // src: GUESS (confidence: low)
    int m_iUnk04;          // src: GUESS (confidence: low)
    Block_00827eb0* m_pBlocks;   // src: GUESS (confidence: low)
};

// Links a block in before another one; with no other block it becomes the only one.
void BlockList_00827eb0::Link(unsigned int uiBlock, unsigned int uiOther)
{
    const unsigned int uiNone = 0xfffffff;
    Block_00827eb0& kBlock = m_pBlocks[uiBlock];
    if (uiOther == uiNone)
    {
        kBlock.m_uiSecond = uiOther;
        kBlock.m_uiFirst = uiOther;
    }
    else
    {
        Block_00827eb0& kOther = m_pBlocks[uiOther];
        unsigned int uiPrevious = kOther.m_uiFirst & 0x7fffffff;
        kBlock.m_uiSecond = uiOther;
        kBlock.m_uiFirst = uiPrevious;
        if (uiPrevious != uiNone)
            m_pBlocks[uiPrevious].m_uiSecond = uiBlock;
        kOther.m_uiFirst = uiBlock;
    }
}
