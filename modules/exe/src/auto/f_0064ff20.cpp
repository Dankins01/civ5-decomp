// Copies the argument into the indexed slot's data, when the slot is in use.

// src: GUESS (confidence: low)
struct Arg_0064f2b0;
// src: GUESS (confidence: low) [0x0064f2b0]
struct Unk_0064f2b0
{
    // src: GUESS (confidence: low) [0x0064f2b0]
    void Copy_0064f2b0(const Arg_0064f2b0& kArg);

    // src: GUESS (confidence: low)
    char m_data[0xf8];
};

// One slot's list links: the next index, the previous index (31 bits) and whether the slot is
// in use (top bit).
// src: SDK
struct ListNode_0064ff20
{
    // src: SDK
    unsigned int uiNext;
    // src: SDK
    unsigned uiPrev : 31;
    // src: SDK
    unsigned bValid : 1;
};

// src: GUESS (confidence: low)
struct TableEntry_0064ff20
{
    // src: SDK
    ListNode_0064ff20 node;
    // src: GUESS (confidence: low)
    Unk_0064f2b0 m_kData;

    // src: SDK
    bool IsDeleted() const { return !node.bValid; }
};

// The slots of a free-list table.
// src: SDK
struct Table_0064ff20
{
    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    int m_field04;
    // src: SDK
    TableEntry_0064ff20* m_pData;
    // src: SDK
    unsigned int m_uiSize;

    // src: SDK
    bool IsElementValid(unsigned int uiIndex) const { return uiIndex < m_uiSize && !m_pData[uiIndex].IsDeleted(); }
};

// src: GUESS (confidence: low) [0x0064ff20]
struct TableOwner_0064ff20
{
    // src: GUESS (confidence: low) [0x0064ff20]
    void SetData(const unsigned int& uiIndex, const Arg_0064f2b0& kArg);

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    Table_0064ff20 m_kTable;
};

void TableOwner_0064ff20::SetData(const unsigned int& uiIndex, const Arg_0064f2b0& kArg)
{
    if (m_kTable.IsElementValid(uiIndex))
        m_kTable.m_pData[uiIndex].m_kData.Copy_0064f2b0(kArg);
}
