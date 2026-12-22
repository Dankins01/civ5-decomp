// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Slot_00504780 {
    bool IsFree() const { return !m_bUsed; }
    // src: GUESS (confidence: low) [0x00502020]
    bool Load(int iValue);
    int m_i0;  // src: GUESS (confidence: low)
    unsigned int m_uiSerial : 31;
    unsigned int m_bUsed : 1;
    int m_ai8[222];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Slots_00504780 {
    bool IsValid(unsigned int uiSlot) const { return uiSlot < m_uiSize && !m_pkSlots[uiSlot].IsFree(); }
    Slot_00504780& operator[](unsigned int uiSlot) { return m_pkSlots[uiSlot]; }
    int m_ai0[2];  // src: GUESS (confidence: low)
    Slot_00504780* m_pkSlots;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00504780 {
public:
    // src: GUESS (confidence: low) [0x00504780]
    bool Load(int iEvent, unsigned int uiSlot, int iValue);
private:
    int m_ai0[772];  // src: GUESS (confidence: low)
    Slots_00504780* m_pkSlots;  // src: GUESS (confidence: low)
};

bool Owner_00504780::Load(int, unsigned int uiSlot, int iValue)
{
    if (!m_pkSlots->IsValid(uiSlot))
        return false;
    return (*m_pkSlots)[uiSlot].Load(iValue);
}
