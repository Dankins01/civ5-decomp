// c5d-cflags: -/arch:SSE2
// A 0x38-byte record's member-by-member assignment.

// src: GUESS (confidence: low)
struct Record_005201c0
{
    // src: GUESS (confidence: low) [0x005201c0]
    Record_005201c0& operator=(const Record_005201c0& o);

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0C;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    short m_s14;
    // src: GUESS (confidence: low)
    short m_s16;
    // src: GUESS (confidence: low)
    float m_f18;
    // src: GUESS (confidence: low)
    float m_f1C;
    // src: GUESS (confidence: low)
    float m_f20;
    // src: GUESS (confidence: low)
    float m_f24;
    // src: GUESS (confidence: low)
    int m_i28;
    // src: GUESS (confidence: low)
    unsigned int m_ui2C : 31;       // +0x2c
    // src: GUESS (confidence: low)
    unsigned int m_b2C : 1;
    // src: GUESS (confidence: low)
    int m_i30;
    // src: GUESS (confidence: low)
    int m_i34;
};

Record_005201c0& Record_005201c0::operator=(const Record_005201c0& o)
{
    m_i00 = o.m_i00;
    m_i04 = o.m_i04;
    m_i08 = o.m_i08;
    m_i0C = o.m_i0C;
    m_i10 = o.m_i10;
    m_s14 = o.m_s14;
    m_s16 = o.m_s16;
    m_f18 = o.m_f18;
    m_f1C = o.m_f1C;
    m_f20 = o.m_f20;
    m_f24 = o.m_f24;
    m_i28 = o.m_i28;
    m_ui2C = o.m_ui2C;
    m_b2C = o.m_b2C;
    m_i30 = o.m_i30;
    m_i34 = o.m_i34;
    return *this;
}
