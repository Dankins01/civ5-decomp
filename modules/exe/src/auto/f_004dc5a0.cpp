// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Adds an item with a weight to an entry of an array, if the entry is valid and has room.

// src: GUESS (confidence: low)
struct Item_004dc5a0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
};

// src: GUESS (confidence: low)
struct WeightedItem_004dc5a0
{
    // src: GUESS (confidence: low)
    Item_004dc5a0 m_kItem;              // +0x00
    // src: GUESS (confidence: low)
    float m_fWeight;                    // +0x0c
};

// src: GUESS (confidence: low)
enum { MAX_ITEMS_004dc5a0 = 20 };

// src: GUESS (confidence: low)
struct Entry_004dc5a0
{
    char m_pad000[0x304];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Item_004dc5a0 m_akItems[MAX_ITEMS_004dc5a0]; // +0x304
    // src: GUESS (confidence: low)
    float m_afWeights[MAX_ITEMS_004dc5a0]; // +0x3f4
    char m_pad444[0x4a9 - 0x444];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium)
    unsigned char m_ucNumItems;         // +0x4a9
    char m_pad4aa[0x4b8 - 0x4aa];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;        // +0x4b8
    // src: GUESS (confidence: low)
    unsigned int m_bFree : 1;           // +0x4b8, top bit
    char m_pad4bc[0x4f0 - 0x4bc];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool IsFree() const { return m_bFree; }
};

// src: GUESS (confidence: low)
struct EntryArray_004dc5a0
{
    // src: GUESS (confidence: low)
    Entry_004dc5a0* m_pEntries;         // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;             // +0x04

    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int uiIndex) const
    {
        return uiIndex < m_uiCount && !m_pEntries[uiIndex].IsFree();
    }
    // src: GUESS (confidence: low)
    Entry_004dc5a0& Get(unsigned int uiIndex) { return m_pEntries[uiIndex]; }
};

// src: GUESS (confidence: low)
struct Host_004dc5a0
{
    char m_pad00000[0x1f9b4];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    EntryArray_004dc5a0 m_kEntries;     // +0x1f9b4

    // src: GUESS (confidence: low) [0x004dc5a0]
    void AddItem(const unsigned int& uiIndex, const WeightedItem_004dc5a0& kItem);
};

void Host_004dc5a0::AddItem(const unsigned int& uiIndex, const WeightedItem_004dc5a0& kItem)
{
    if (m_kEntries.IsUsed(uiIndex))
    {
        Entry_004dc5a0& kEntry = m_kEntries.Get(uiIndex);
        if (kEntry.m_ucNumItems < MAX_ITEMS_004dc5a0)
        {
            kEntry.m_akItems[kEntry.m_ucNumItems] = kItem.m_kItem;
            kEntry.m_afWeights[kEntry.m_ucNumItems] = kItem.m_fWeight;
            ++kEntry.m_ucNumItems;
        }
    }
}
