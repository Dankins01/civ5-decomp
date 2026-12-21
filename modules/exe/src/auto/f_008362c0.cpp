// Default state of a 60-byte record of flags and counters.

// src: GUESS (confidence: low)
struct Record_008362c0
{
    // src: GUESS (confidence: low) [0x008362c0]
    Record_008362c0();

    int m_i00;              // src: GUESS (confidence: low)
    unsigned short m_us04;  // src: GUESS (confidence: low)
    unsigned short m_us06;  // src: GUESS (confidence: low)
    unsigned short m_us08;  // src: GUESS (confidence: low)
    unsigned short m_us0a;  // src: GUESS (confidence: low)
    int m_i0c;              // src: GUESS (confidence: low)
    int m_i10;              // src: GUESS (confidence: low)
    int m_i14;              // src: GUESS (confidence: low)
    int m_i18;              // src: GUESS (confidence: low)
    int m_i1c;              // src: GUESS (confidence: low)
    int m_i20;              // src: GUESS (confidence: low)
    int m_i24;              // src: GUESS (confidence: low)
    int m_i28;              // src: GUESS (confidence: low)
    int m_i2c;              // src: GUESS (confidence: low)
    unsigned short m_us30;  // src: GUESS (confidence: low)
    unsigned short m_us32;  // src: GUESS (confidence: low)
    unsigned short m_us34;  // src: GUESS (confidence: low)
    unsigned short m_us36;  // src: GUESS (confidence: low)
    unsigned short m_us38;  // src: GUESS (confidence: low)
    unsigned short m_us3a;  // src: GUESS (confidence: low)
};

Record_008362c0::Record_008362c0()
    : m_i00(0), m_us04(0), m_us06(0xc000), m_us08(0), m_us0a(1), m_i0c(0), m_i10(0), m_i14(0),
      m_i18(0), m_i1c(0), m_i20(0), m_i24(0), m_i28(0), m_i2c(0), m_us30(0), m_us32(0), m_us34(0),
      m_us36(0), m_us38(0), m_us3a(0xffff)
{
}