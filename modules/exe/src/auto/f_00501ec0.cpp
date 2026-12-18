// Asks the item table (reached through the reference at +0x4c) for GetItemId; 0 without one.

// src: GUESS (confidence: low) [0x0084dac0]
class ItemTable_008e7cc0
{
public:
    // src: GUESS (confidence: low) [0x0084dac0]
    int GetItemId(unsigned int index) const;
};

// src: GUESS (confidence: low)
struct ItemTableRef_00501ec0
{
    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    ItemTable_008e7cc0* m_pTable;
};

// src: GUESS (confidence: low) [0x00501ec0]
class ItemTableHolder_00501ec0
{
public:
    // src: GUESS (confidence: low) [0x00501ec0]
    int GetItemId(unsigned int index);

    // src: GUESS (confidence: low)
    char m_pad00[0x4c];
    // src: GUESS (confidence: low)
    ItemTableRef_00501ec0* m_pRef;
};

int ItemTableHolder_00501ec0::GetItemId(unsigned int index)
{
    if (m_pRef && m_pRef->m_pTable)
        return m_pRef->m_pTable->GetItemId(index);
    return 0;
}
