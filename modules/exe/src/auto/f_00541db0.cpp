// c5d-cflags: -/GL
// Moves a heap slot's entry up while its parent costs more (by total, then by the other cost),
// keeping each entry's slot number current; f_0053ebc0.cpp does this for another heap.

// src: GUESS (confidence: low)
struct Cost_00541db0
{
    // src: GUESS (confidence: low)
    bool operator<(const Cost_00541db0& o) const
    {
        if (m_fTotal < o.m_fTotal)
            return true;
        if (m_fTotal > o.m_fTotal)
            return false;
        return m_fCost < o.m_fCost;
    }

    float m_fCost;   // src: GUESS (confidence: low)
    float m_fTotal;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Entry_00541db0
{
    int m_i00;              // src: GUESS (confidence: low)
    Cost_00541db0 m_kCost;  // +0x04, src: GUESS (confidence: low)
    int m_i0c;              // src: GUESS (confidence: low)
    int m_i10;              // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // +0x14, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Heap_00541db0
{
public:
    // src: GUESS (confidence: low) [0x00541db0]
    void SiftUp(unsigned int uiSlot);

    int m_i00;                   // src: GUESS (confidence: low)
    Entry_00541db0* m_pEntries;  // +0x04, src: GUESS (confidence: low)
    int m_i08;                   // src: GUESS (confidence: low)
    int m_i0c;                   // src: GUESS (confidence: low)
    int* m_piSlots;              // +0x10, src: GUESS (confidence: low)
};

void Heap_00541db0::SiftUp(unsigned int uiSlot)
{
    int iEntry = m_piSlots[uiSlot];
    Entry_00541db0* pEntry = &m_pEntries[iEntry];
    while (uiSlot != 0 && pEntry->m_kCost < m_pEntries[m_piSlots[(uiSlot - 1) >> 1]].m_kCost)
    {
        m_piSlots[uiSlot] = m_piSlots[(uiSlot - 1) >> 1];
        m_pEntries[m_piSlots[uiSlot]].m_uiSlot = uiSlot;
        uiSlot = (uiSlot - 1) >> 1;
    }
    m_piSlots[uiSlot] = iEntry;
    m_pEntries[iEntry].m_uiSlot = uiSlot;
}
