// c5d-cflags: -/arch:SSE2
// Copy constructor of a record with a flag, six values and a block of four more.
// src: GUESS (confidence: low)
struct Block_00657230
{
    int m_iUnk00;  // src: GUESS (confidence: low)
    int m_iUnk04;  // src: GUESS (confidence: low)
    int m_iUnk08;  // src: GUESS (confidence: low)
    int m_iUnk0c;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Record_00657230
{
    // src: GUESS (confidence: low) [0x00657230]
    Record_00657230(const Record_00657230& kOther);

    bool m_bFlag;          // src: GUESS (confidence: low)
    int m_aiValues[6];     // src: GUESS (confidence: low)
    Block_00657230 m_kBlock;     // src: GUESS (confidence: low)
};

Record_00657230::Record_00657230(const Record_00657230& kOther)
    : m_bFlag(kOther.m_bFlag)
{
    for (int i = 0; i < 6; ++i)
        m_aiValues[i] = kOther.m_aiValues[i];
    m_kBlock = kOther.m_kBlock;
}
