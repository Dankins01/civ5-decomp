// c5d-cflags: -/GL
// src: GUESS (confidence: low)
class Item_00619210 {
public:
    // src: GUESS (confidence: low) [0x00617ac0]
    void Clear();
private:
    int m_ai0[207];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slot_00619210 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    Item_00619210 m_kItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slots_00619210 {
    void Clear()
    {
        Slot_00619210* pkSlots = m_pkSlots;
        unsigned int uiSize = m_uiSize;
        for (unsigned int i = 0; i < uiSize; ++i)
            pkSlots[i].m_kItem.Clear();
        m_uiSize = 0;
    }
    Slot_00619210* m_pkSlots;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_00619210 {
public:
    // src: GUESS (confidence: low) [0x00619210]
    void Clear();
private:
    int m_iFree;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    Slots_00619210 m_kSlots;  // src: GUESS (confidence: low)
};

void Pool_00619210::Clear()
{
    m_iFree = 0xfffffff;
    m_kSlots.Clear();
    m_iCount = 0;
}
