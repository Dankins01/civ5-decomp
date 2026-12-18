// Sets an item value in the item table (reached through the reference at +0x4c), if any.

// src: GUESS (confidence: low) [0x0084db20]
class ItemTable_008e7d20
{
public:
    // src: GUESS (confidence: low) [0x0084db20]
    void SetItemValue(unsigned int index, int column, float value);
};

// src: GUESS (confidence: low)
struct ItemTableRef_00501ec0
{
    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    ItemTable_008e7d20* m_pTable;
};

// src: GUESS (confidence: low) [0x00501ec0]
class ItemTableHolder_00501ec0
{
public:
    // src: GUESS (confidence: low) [0x00501ee0]
    void SetValue_00501ee0(unsigned int index, int column, float value);

    // src: GUESS (confidence: low)
    char m_pad00[0x4c];
    // src: GUESS (confidence: low)
    ItemTableRef_00501ec0* m_pRef;
};

void ItemTableHolder_00501ec0::SetValue_00501ee0(unsigned int index, int column, float value)
{
    if (m_pRef && m_pRef->m_pTable)
        m_pRef->m_pTable->SetItemValue(index, column, value);
}
