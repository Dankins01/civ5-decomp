// Copy assignment of a record with two floats and three packed fields.

// src: GUESS (confidence: low)
struct Record_005faf00
{
    // src: GUESS (confidence: low) [0x005faf00]
    Record_005faf00& operator=(const Record_005faf00& o);

    int m_i00;                  // src: GUESS (confidence: low)
    int m_i04;                  // src: GUESS (confidence: low)
    float m_f08;                // src: GUESS (confidence: low)
    float m_f0c;                // src: GUESS (confidence: low)
    int m_i10;                  // src: GUESS (confidence: low)
    int m_i14;                  // src: GUESS (confidence: low)
    unsigned int m_uiA : 3;     // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiB : 3;     // src: GUESS (confidence: low)
    unsigned int m_bC : 1;      // src: GUESS (confidence: low)
    char m_c1c;                 // src: GUESS (confidence: low)
    short m_s1e;                // src: GUESS (confidence: low)
    int m_i20;                  // src: GUESS (confidence: low)
    int m_i24;                  // src: GUESS (confidence: low)
};

Record_005faf00& Record_005faf00::operator=(const Record_005faf00& o)
{
    m_i00 = o.m_i00;
    m_i04 = o.m_i04;
    m_f08 = o.m_f08;
    m_f0c = o.m_f0c;
    m_i10 = o.m_i10;
    m_i14 = o.m_i14;
    m_uiA = o.m_uiA;
    m_uiB = o.m_uiB;
    m_bC = o.m_bC;
    m_c1c = o.m_c1c;
    m_s1e = o.m_s1e;
    m_i20 = o.m_i20;
    m_i24 = o.m_i24;
    return *this;
}
