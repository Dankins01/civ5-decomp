// Sets the float value of the slot with the given id, when that slot is in use.

// One slot's list links: the next index, the previous index (31 bits) and whether the slot has
// been deleted (top bit).
// src: GUESS (confidence: low)
struct ListNode_004dc4c0
{
    // src: GUESS (confidence: low)
    unsigned int uiNext;
    // src: GUESS (confidence: low)
    unsigned uiPrev : 31;
    // src: GUESS (confidence: low)
    unsigned bDeleted : 1;
};

// src: GUESS (confidence: low) [0x005288b0]
class Class_005288b0
{
public:
    // src: GUESS (confidence: low)
    char m_data[0x4a4];
    // src: GUESS (confidence: low)
    float m_fValue;
    // src: GUESS (confidence: low)
    char m_pad4a8[0xc];
    // src: GUESS (confidence: low)
    ListNode_004dc4c0 node;
    // src: GUESS (confidence: low)
    char m_pad4bc[0x20];
    // src: GUESS (confidence: low)
    char m_val;
    // src: GUESS (confidence: low)
    char m_pad4dd[0x13];

    // src: GUESS (confidence: low)
    bool LIST_IsDeleted() const { return node.bDeleted != 0; }
};

// The slots of a free-list table.
// src: GUESS (confidence: low)
struct Table_004dc4c0
{
    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    int m_field04;
    // src: GUESS (confidence: low)
    Class_005288b0* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;

    // src: GUESS (confidence: low)
    Class_005288b0& GetElement(unsigned int uiIndex) { return m_pData[uiIndex]; }
    // src: GUESS (confidence: low)
    bool IsElementValid(unsigned int uiIndex) const { return uiIndex < m_uiSize && !m_pData[uiIndex].LIST_IsDeleted(); }
};

// src: GUESS (confidence: low) [0x004dc4c0]
struct TableOwner_004dc4c0
{
    // src: GUESS (confidence: low) [0x004dc630]
    void SetSlotFloat(const unsigned int& uiId, const float& fValue);

    // src: GUESS (confidence: low)
    char m_pad00000[0x1f9ac];
    // src: GUESS (confidence: low)
    Table_004dc4c0 m_kTable;
};

void TableOwner_004dc4c0::SetSlotFloat(const unsigned int& uiId, const float& fValue)
{
    if (m_kTable.IsElementValid(uiId))
        m_kTable.GetElement(uiId).m_fValue = fValue;
}
