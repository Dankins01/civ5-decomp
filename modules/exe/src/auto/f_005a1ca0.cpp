// Sets the byte at +0x70 of the indexed slot, when the index is set and the slot is in use.

// One slot's list links: the next index, the previous index (31 bits) and whether the slot is
// in use (top bit).
// src: SDK
struct ListNode_005a1ca0
{
    // src: SDK
    unsigned int uiNext;
    // src: SDK
    unsigned uiPrev : 31;
    // src: SDK
    unsigned bValid : 1;
};

// src: GUESS (confidence: low)
struct TableEntry_005a1ca0
{
    // src: SDK
    ListNode_005a1ca0 node;
    // src: GUESS (confidence: low)
    char m_pad08[0x68];
    // src: GUESS (confidence: low)
    bool m_bValue;
    // src: GUESS (confidence: low)
    char m_pad71[0x3];

    // src: SDK
    bool IsDeleted() const { return !node.bValid; }
};

// The slots of a free-list table.
// src: SDK
struct Table_005a1ca0
{
    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    int m_field04;
    // src: SDK
    TableEntry_005a1ca0* m_pData;
    // src: SDK
    unsigned int m_uiSize;

    // src: SDK
    TableEntry_005a1ca0& GetElement(unsigned int uiIndex) { return m_pData[uiIndex]; }
    // src: SDK
    bool IsElementValid(unsigned int uiIndex) const { return uiIndex < m_uiSize && !m_pData[uiIndex].IsDeleted(); }
};

// src: GUESS (confidence: low) [0x005a1ca0]
struct TableOwner_005a1ca0
{
    // src: GUESS (confidence: low) [0x005a1ca0]
    void SetValue(unsigned int uiIndex, const bool& bValue);

    // src: GUESS (confidence: low)
    char m_pad00000[0x17d88];
    // src: GUESS (confidence: low)
    Table_005a1ca0* m_pTable;
};

void TableOwner_005a1ca0::SetValue(unsigned int uiIndex, const bool& bValue)
{
    if (uiIndex == (unsigned int)-1)
        return;
    if (m_pTable->IsElementValid(uiIndex))
        m_pTable->GetElement(uiIndex).m_bValue = bValue;
}
