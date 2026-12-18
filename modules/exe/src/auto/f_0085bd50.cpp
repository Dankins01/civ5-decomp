// Sets the byte at +0x19 of the indexed slot, when the index is set and the slot is in use.

// One slot's list links: the next index, the previous index (31 bits) and whether the slot is
// in use (top bit).
// src: SDK
struct ListNode_0085bd50
{
    // src: SDK
    unsigned int uiNext;
    // src: SDK
    unsigned uiPrev : 31;
    // src: SDK
    unsigned bValid : 1;
};

// src: GUESS (confidence: low)
struct TableEntry_0085bd50
{
    // src: SDK
    ListNode_0085bd50 node;
    // src: GUESS (confidence: low)
    char m_pad08[0x11];
    // src: GUESS (confidence: low)
    bool m_bValue;
    // src: GUESS (confidence: low)
    char m_pad1a[0x2];

    // src: SDK
    bool IsDeleted() const { return !node.bValid; }
};

// The slots of a free-list table.
// src: SDK
struct Table_0085bd50
{
    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    int m_field04;
    // src: SDK
    TableEntry_0085bd50* m_pData;
    // src: SDK
    unsigned int m_uiSize;

    // src: SDK
    TableEntry_0085bd50& GetElement(unsigned int uiIndex) { return m_pData[uiIndex]; }
    // src: SDK
    bool IsElementValid(unsigned int uiIndex) const { return uiIndex < m_uiSize && !m_pData[uiIndex].IsDeleted(); }
};

// src: GUESS (confidence: low) [0x0085bd50]
struct TableOwner_0085bd50
{
    // src: GUESS (confidence: low) [0x0085bd50]
    void SetValue(unsigned int uiIndex, const bool& bValue);

    // src: GUESS (confidence: low)
    char m_pad000[0x15c];
    // src: GUESS (confidence: low)
    Table_0085bd50 m_kTable;
};

void TableOwner_0085bd50::SetValue(unsigned int uiIndex, const bool& bValue)
{
    if (uiIndex == (unsigned int)-1)
        return;
    if (m_kTable.IsElementValid(uiIndex))
        m_kTable.GetElement(uiIndex).m_bValue = bValue;
}
