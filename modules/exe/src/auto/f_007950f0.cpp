// Builds a slot record: both ids unset (-1), the flag clear, a zeroed path record and two
// counters at zero.

// src: GUESS (confidence: low)
struct ZeroStruct_0062b0c0
{
    // src: GUESS (confidence: low) [0x004d6a90]
    ZeroStruct_0062b0c0();

    // src: GUESS (confidence: low)
    int m_ai[0x218 / 4];
};

// src: GUESS (confidence: low)
struct SlotRecord_007950f0
{
    // src: GUESS (confidence: low) [0x007950f0]
    SlotRecord_007950f0();

    // src: GUESS (confidence: low)
    int m_iIdA;                       // +0x000
    // src: GUESS (confidence: low)
    int m_iIdB;                       // +0x004
    // src: GUESS (confidence: low)
    bool m_bFlag;                     // +0x008
    // src: GUESS (confidence: low)
    ZeroStruct_0062b0c0 m_kRecord;    // +0x00c
    // src: GUESS (confidence: low)
    int m_iCountA;                    // +0x224
    // src: GUESS (confidence: low)
    int m_iCountB;                    // +0x228
};

SlotRecord_007950f0::SlotRecord_007950f0() : m_iIdA(-1), m_iIdB(-1)
{
    m_bFlag = false;
    m_iCountB = 0;
    m_iCountA = 0;
}
