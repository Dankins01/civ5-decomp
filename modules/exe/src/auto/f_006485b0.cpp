// A record's constructor: no id, zero weight, 32 empty slots, count 0.

// src: GUESS (confidence: low)
class SlotRecord_006485b0
{
public:
    // src: GUESS (confidence: low) [0x006485b0]
    SlotRecord_006485b0();

    // src: GUESS (confidence: low)
    int m_iId;                      // +0x00
    // src: GUESS (confidence: low)
    float m_fWeight;                // +0x04
    // src: GUESS (confidence: low)
    int m_aiSlots[32];              // +0x08
    // src: GUESS (confidence: low)
    int m_iCount;                   // +0x88
};

SlotRecord_006485b0::SlotRecord_006485b0()
    : m_iId(-1), m_fWeight(0.0f)
{
    for (int i = 0; i < 32; ++i)
        m_aiSlots[i] = -1;
    m_iCount = 0;
}
