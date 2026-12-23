// src: GUESS (confidence: low)
struct Slot_0082ab30 {
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    unsigned int m_uiVersion : 31;
    unsigned int m_bFree : 1;
    int m_ai0C[61];  // src: GUESS (confidence: low)
};
class Table_0082ab30;
// src: GUESS (confidence: low)
struct Iterator_0082ab30 {
    Iterator_0082ab30(Table_0082ab30* pkTable, unsigned int uiIndex);
    Table_0082ab30* m_pkTable;  // src: GUESS (confidence: low)
    unsigned int m_uiVersion;  // src: GUESS (confidence: low)
    unsigned int m_uiBlock;  // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_0082ab30 {
public:
    Iterator_0082ab30 Find(int iKey);
    int m_ai00[2];  // src: GUESS (confidence: low)
    Slot_0082ab30* m_pkSlots;  // src: GUESS (confidence: low)
private:
    // src: GUESS (confidence: low) [0x0082a380]
    unsigned int GetIndex(int iKey);
};
inline Iterator_0082ab30::Iterator_0082ab30(Table_0082ab30* pkTable, unsigned int uiIndex) : m_pkTable(pkTable)
{
    if (uiIndex == 0x0fffffff)
    {
        m_uiBlock = uiIndex;
        m_uiSlot = 0;
        m_uiVersion = 0;
    }
    else
    {
        m_uiBlock = uiIndex >> 8;
        m_uiSlot = uiIndex & 0xff;
        m_uiVersion = ((Slot_0082ab30*)((char*)&pkTable->m_pkSlots[m_uiBlock]))->m_uiVersion;
    }
}
// src: GUESS (confidence: low) [0x0082ab30]
Iterator_0082ab30 Table_0082ab30::Find(int iKey)
{
    return Iterator_0082ab30(this, GetIndex(iKey));
}
