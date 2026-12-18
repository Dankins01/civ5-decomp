// The first free (-1) of the entry's four slots; when all are taken, a random one if asked,
// otherwise -1.
#include <stdlib.h>

// src: GUESS (confidence: low)
struct SlotEntry_005fc610
{
    // src: GUESS (confidence: low)
    char m_pad000[0x6d8];
    // src: GUESS (confidence: low)
    int m_aiSlots[4];
    // src: GUESS (confidence: low)
    char m_pad6e8[0xc];
};

// src: GUESS (confidence: low) [0x005fc610]
struct SlotTable_005fc610
{
    // src: GUESS (confidence: low) [0x005fc610]
    int FindFreeSlot(int iEntry, bool bRandom) const;

    // src: GUESS (confidence: low)
    char m_pad000[0x23c];
    // src: GUESS (confidence: low)
    SlotEntry_005fc610* m_pEntries;
};

int SlotTable_005fc610::FindFreeSlot(int iEntry, bool bRandom) const
{
    const SlotEntry_005fc610& kEntry = m_pEntries[iEntry];
    for (unsigned int i = 0; i < 4; ++i)
    {
        if (kEntry.m_aiSlots[i] == -1)
            return i;
    }
    if (bRandom)
        return rand() % 4;
    return -1;
}
