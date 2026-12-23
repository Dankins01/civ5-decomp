// c5d-cflags: -/O2 -/Ob1 +/Od
// Lets go of the playback of each item in a list: a block it holds is freed and it is marked as done.
// This part of the exe was compiled without optimization.

// src: GUESS (confidence: low) [0x008098c0]
void FreeBlock_008098c0(unsigned int p);

// src: GUESS (confidence: low)
struct Playback_00805200
{
    char m_ac000[0x100];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x100
    char m_ac104[0x60];
    // src: GUESS (confidence: low)
    int m_iCurrent;          // +0x164
    char m_ac168[0x138];
    // src: GUESS (confidence: low)
    unsigned int m_uiBlock;  // +0x2a0
};

// src: GUESS (confidence: low)
struct Item_00805200
{
    char m_ac00[0x68];
    // src: GUESS (confidence: low)
    Playback_00805200* m_pPlayback;  // +0x68
};

// src: GUESS (confidence: low) [0x00805200]
void ReleasePlaybacks_00805200(void* pOwner, Item_00805200** ppItems, int iCount)
{
    int iCurrent = 0;
    for (int i = 0; i < iCount; ++i)
    {
        Item_00805200* pItem = ppItems[i];
        Playback_00805200* pPlayback = pItem->m_pPlayback;
        if (pPlayback != 0)
        {
            iCurrent = pPlayback->m_iCurrent;
            if (pPlayback->m_uiBlock != 0)
            {
                unsigned int uiBlock = pPlayback->m_uiBlock;
                if (uiBlock != 0)
                    FreeBlock_008098c0(uiBlock);
            }
            pPlayback->m_uiFlags |= 0x18;
            pItem->m_pPlayback = 0;
        }
    }
}
