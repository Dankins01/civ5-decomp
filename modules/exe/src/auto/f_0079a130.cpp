// Constructs the record: mode 2, cleared flags, and an all-zero block after them.

// src: GUESS (confidence: low)
struct ZeroStruct_0062b0c0
{
    // src: GUESS (confidence: low) [0x004d6a90]
    ZeroStruct_0062b0c0();

    // src: GUESS (confidence: low)
    int m_i00;
};

// src: GUESS (confidence: low)
struct Record_0079a130
{
    // src: GUESS (confidence: low) [0x0079a130]
    Record_0079a130();

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iMode;
    // src: GUESS (confidence: low)
    bool m_b08;
    // src: GUESS (confidence: low)
    bool m_b09;
    // src: GUESS (confidence: low)
    ZeroStruct_0062b0c0 m_kBlock;
};

Record_0079a130::Record_0079a130() : m_i00(0), m_iMode(2), m_b08(false), m_b09(false)
{
}
