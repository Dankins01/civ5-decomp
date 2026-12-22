// A handle into a slot pool, built from a packed id (slot in the upper bits, a byte of extra data
// in the low 8): it keeps the pool, the slot, the byte and the slot's serial number (its first
// word without the top bit). The id 0x0fffffff makes an empty handle.

// src: GUESS (confidence: low)
struct Slot_0051dcf0
{
    char m_ac00[8];
    // src: GUESS (confidence: low)
    unsigned int m_uSerial;  // +0x08
    char m_ac0c[0x30];
};

// src: GUESS (confidence: low)
struct SlotPool_0051dcf0
{
    char m_ac00[8];
    // src: GUESS (confidence: low)
    Slot_0051dcf0* m_pSlots;  // +0x08
};

// src: GUESS (confidence: low)
struct Handle_0051dcf0
{
    // src: GUESS (confidence: low) [0x0051dcf0]
    Handle_0051dcf0(unsigned int uiId, SlotPool_0051dcf0** ppPool);

    // src: GUESS (confidence: low)
    SlotPool_0051dcf0** m_ppPool;  // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uSerial;        // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiSlot;         // +0x08
    // src: GUESS (confidence: low)
    unsigned int m_uiExtra;        // +0x0c
};

Handle_0051dcf0::Handle_0051dcf0(unsigned int uiId, SlotPool_0051dcf0** ppPool)
{
    m_ppPool = ppPool;
    if (uiId == 0x0fffffff)
    {
        m_uiSlot = uiId;
        m_uiExtra = 0;
        m_uSerial = 0;
    }
    else
    {
        unsigned int uiSlot = uiId >> 8;
        m_uiExtra = uiId & 0xff;
        m_uiSlot = uiSlot;
        m_uSerial = (*m_ppPool)->m_pSlots[uiSlot].m_uSerial & 0x7fffffff;
    }
}
