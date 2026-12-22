// Returns slot iSlot of a 0x38-byte slot pool to its free list: marks the slot free (top bit of its
// flags) and links it in, keeping the head the lowest free slot: before the head when it is lower,
// otherwise straight after the head.

// src: GUESS (confidence: low)
struct Slot_0051b0d0
{
    char m_ac00[0x28];
    // src: GUESS (confidence: low)
    int m_iNextFree;        // +0x28
    // src: GUESS (confidence: low)
    unsigned int m_uFlags;  // +0x2c
    char m_ac30[8];
};

// src: GUESS (confidence: low)
class SlotPool_0051b0d0
{
public:
    // src: GUESS (confidence: low) [0x0051b0d0]
    void Free(unsigned int uiSlot);

    // src: GUESS (confidence: low)
    unsigned int m_uiFreeHead;  // +0x00
    // src: GUESS (confidence: low)
    int m_iUsed;                // +0x04
    // src: GUESS (confidence: low)
    Slot_0051b0d0* m_pSlots;    // +0x08
};

void SlotPool_0051b0d0::Free(unsigned int uiSlot)
{
    Slot_0051b0d0* pSlot = &m_pSlots[uiSlot];
    pSlot->m_uFlags |= 0x80000000;
    if (uiSlot < m_uiFreeHead)
    {
        pSlot->m_iNextFree = m_uiFreeHead;
        --m_iUsed;
        m_uiFreeHead = uiSlot;
    }
    else
    {
        Slot_0051b0d0* pHead = &m_pSlots[m_uiFreeHead];
        pSlot->m_iNextFree = pHead->m_iNextFree;
        pHead->m_iNextFree = uiSlot;
        --m_iUsed;
    }
}
