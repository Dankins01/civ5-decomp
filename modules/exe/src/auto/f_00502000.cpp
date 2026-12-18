// Asks the item table (reached through the reference at +0x4c) for GetValueAt; 0.0f without one.

// src: GUESS (confidence: low) [0x0084daf0]
class ValueList_0084daf0
{
public:
    // src: GUESS (confidence: low) [0x0084daf0]
    float GetValueAt(unsigned int index);
};

// src: GUESS (confidence: low)
struct ItemTableRef_00501ec0
{
    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    ValueList_0084daf0* m_pTable;
};

// src: GUESS (confidence: low) [0x00501ec0]
class ItemTableHolder_00501ec0
{
public:
    // src: GUESS (confidence: low) [0x00502000]
    float GetValueAt(unsigned int index);

    // src: GUESS (confidence: low)
    char m_pad00[0x4c];
    // src: GUESS (confidence: low)
    ItemTableRef_00501ec0* m_pRef;
};

float ItemTableHolder_00501ec0::GetValueAt(unsigned int index)
{
    if (m_pRef && m_pRef->m_pTable)
        return m_pRef->m_pTable->GetValueAt(index);
    return 0.0f;
}
