// Asks the item table (reached through the reference at +0x4c) for GetValueA4; 0 without one.

// src: GUESS (confidence: low) [0x0084dc00]
class ItemTable_008e7e00
{
public:
    // src: GUESS (confidence: low) [0x0084dc00]
    int GetValueA4(unsigned int index) const;
};

// src: GUESS (confidence: low)
struct ItemTableRef_00501ec0
{
    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    ItemTable_008e7e00* m_pTable;
};

// src: GUESS (confidence: low) [0x00501ec0]
class ItemTableHolder_00501ec0
{
public:
    // src: GUESS (confidence: low) [0x00501f70]
    int GetValueA4(unsigned int index);

    // src: GUESS (confidence: low)
    char m_pad00[0x4c];
    // src: GUESS (confidence: low)
    ItemTableRef_00501ec0* m_pRef;
};

int ItemTableHolder_00501ec0::GetValueA4(unsigned int index)
{
    if (m_pRef && m_pRef->m_pTable)
        return m_pRef->m_pTable->GetValueA4(index);
    return 0;
}
