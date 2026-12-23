// c5d-cflags: -/GL
// Moves a heap slot's entry up until its parent's key is no smaller, keeping each entry's slot
// number current.

// src: GUESS (confidence: low)
struct Item_0053ebc0
{
    int m_i00;             // src: GUESS (confidence: low)
    int m_i04;             // src: GUESS (confidence: low)
    unsigned int m_uiKey;  // +0x08, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Entry_0053ebc0
{
    Item_0053ebc0* m_pItem;  // src: GUESS (confidence: low)
    unsigned int m_uiSlot;   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Heap_0053ebc0
{
public:
    // src: GUESS (confidence: low) [0x0053ebc0]
    void SiftUp(unsigned int uiSlot);

    int m_i00;                  // src: GUESS (confidence: low)
    Entry_0053ebc0* m_pEntries;  // +0x04, src: GUESS (confidence: low)
    int m_i08;                  // src: GUESS (confidence: low)
    int m_i0c;                  // src: GUESS (confidence: low)
    int* m_piSlots;             // +0x10, src: GUESS (confidence: low)
};

void Heap_0053ebc0::SiftUp(unsigned int uiSlot)
{
    int iEntry = m_piSlots[uiSlot];
    Entry_0053ebc0* pEntry = &m_pEntries[iEntry];
    while (uiSlot != 0)
    {
        unsigned int uiParent = (uiSlot - 1) >> 1;
        if (pEntry->m_pItem->m_uiKey <= m_pEntries[m_piSlots[uiParent]].m_pItem->m_uiKey)
            break;
        m_piSlots[uiSlot] = m_piSlots[uiParent];
        m_pEntries[m_piSlots[uiSlot]].m_uiSlot = uiSlot;
        uiSlot = (uiSlot - 1) >> 1;
    }
    m_piSlots[uiSlot] = iEntry;
    m_pEntries[iEntry].m_uiSlot = uiSlot;
}
